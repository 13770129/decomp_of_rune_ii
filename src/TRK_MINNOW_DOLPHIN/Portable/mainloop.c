#include "types.h"
#include "TRK_MINNOW_DOLPHIN/MetroTRK/Portable/nubevent.h"
#include "TRK_MINNOW_DOLPHIN/MetroTRK/Portable/dispatch.h"
#include "TRK_MINNOW_DOLPHIN/MetroTRK/Portable/serpoll.h"
#include "TRK_MINNOW_DOLPHIN/Os/dolphin/targcont.h"
#include "TRK_MINNOW_DOLPHIN/ppc/Generic/targimpl.h"

void TRKNubMainLoop(void) {
    TRKEvent event;
    BOOL var_r31 = 0;
    BOOL var_r30 = 0;

    while (var_r31 == 0) {
        if (TRKGetNextEvent(&event) != 0) {
            var_r30 = 0;
            switch (*(u8 *)&event.eventType) {
            case NUBEVENT_Null:
                break;
            case NUBEVENT_Request:
                TRKDispatchMessage(TRKGetBuffer(event.msgBufID));
                break;
            case NUBEVENT_Shutdown:
                var_r31 = 1;
                break;
            case NUBEVENT_Breakpoint:
            case NUBEVENT_Exception:
                TRKTargetInterrupt(&event);
                break;
            case NUBEVENT_Support:
                TRKTargetSupportRequest();
                break;
            }
            TRKDestructEvent(&event);
        } else if (var_r30 == 0 || *(u8 *)gTRKInputPendingPtr != 0) {
            var_r30 = 1;
            TRKGetInput();
        } else {
            if (!TRKTargetStopped()) {
                TRKTargetContinue();
            }
            var_r30 = 0;
        }
    }
}
