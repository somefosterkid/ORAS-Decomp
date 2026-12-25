//@flags: fpreg
//! DllKawaigari:0x0003FE08 sub_DllKawaigari_0003FE08
#include "types.h"
#include "Pawn/amx.h"
#include "Pawn/amxcons.h"
#include <string.h>

extern "C" int sub_DllKawaigari_00000B80(AMX *amx, cell amx_addr, cell **phys_addr);
extern "C" int sub_DllKawaigari_00000B88(AMX *amx, cell *cstr, AMX_FMTINFO *info);
extern "C" int data_DllKawaigari_00000E18(void *dest, const char *str);
extern "C" int data_DllKawaigari_00000E28(void *dest, char ch);

extern "C" cell sub_DllKawaigari_0003FE08(AMX *amx, const cell *params)
{
    cell *cstr;
    AMX_FMTINFO info;
    char output[256];

    memset(&info, 0, sizeof info);
    info.params = params + 2;
    info.numparams = (int)(params[0] / sizeof(cell)) - 1;
    info.length = 0x7FFFFFFF;
    output[0] = '\0';
    info.user = output;
    info.f_putchar = data_DllKawaigari_00000E28;
    info.f_putstr = data_DllKawaigari_00000E18;
    sub_DllKawaigari_00000B80(amx, params[1], &cstr);
    sub_DllKawaigari_00000B88(amx, cstr, &info);
    return 1;
}
