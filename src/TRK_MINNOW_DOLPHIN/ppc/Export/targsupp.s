# MetroTRK file I/O target-support stubs (ppc/Export/targsupp.s).
# Each one traps (twui r0, 0) so the attached debugger services the request, then returns.

.include "macros.inc"
.file "targsupp.s"

.text
.balign 16

.fn TRKAccessFile, global
    twui r0, 0x0
    blr
.endfn TRKAccessFile

.fn TRKOpenFile, global
    twui r0, 0x0
    blr
.endfn TRKOpenFile

.fn TRKCloseFile, global
    twui r0, 0x0
    blr
.endfn TRKCloseFile

.fn TRKPositionFile, global
    twui r0, 0x0
    blr
.endfn TRKPositionFile
