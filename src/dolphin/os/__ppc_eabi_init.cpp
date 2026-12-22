#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef void (*voidfunctionptr)(void);

extern voidfunctionptr _ctors[];
extern void PPCHalt(void);

void __init_user(void);
void _ExitProcess(void);
static void __init_cpp(void);

#ifdef __cplusplus
}
#endif

void __init_user(void) {
    __init_cpp();
}

/* unscheduled body with dead branches at loop entry: peephole off */
#pragma push
#pragma peephole off
static void __init_cpp(void) {
    voidfunctionptr* constructor;

    for (constructor = _ctors; *constructor; constructor++) {
        (*constructor)();
    }
}
#pragma pop

void _ExitProcess(void) {
    PPCHalt();
}
