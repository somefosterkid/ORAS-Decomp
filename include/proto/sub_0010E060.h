// the one declaration of sub_0010E060: returns the pointer at +0x20 of the global object data_0063106C. Every
// caller passes one object (its owner) that the body does not read; the result is passed on as an object pointer.
#ifndef INCLUDE_PROTO_SUB_0010E060_H
#define INCLUDE_PROTO_SUB_0010E060_H

#include "types.h"

void* sub_0010E060(void* owner);

#endif
