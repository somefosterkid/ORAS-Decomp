#ifndef MAIN_SUB_MAIN_003BACFC_H
#define MAIN_SUB_MAIN_003BACFC_H

#include "types.h"
#include "pead/peadStringUtil.h"

// printf into a buffered string (cuts the text at the buffer size)
extern "C" int sub_main_003BACFC(pead::BufferedSafeStringBase<char> *self, const char *format, ...);

#endif
