#ifndef INCLUDE_PROTO___AEABI_VEC_DELETE_H
#define INCLUDE_PROTO___AEABI_VEC_DELETE_H
#include "types.h"
extern "C" void __aeabi_vec_delete(void *array, void (*dtor)(void *));
#endif
