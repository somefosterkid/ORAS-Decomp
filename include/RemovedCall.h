#ifndef REMOVEDCALL_H
#define REMOVEDCALL_H

// calls the linker removed: the callee was only a return, so the game has a NOP where the call was (idiom 7).
// their names are gone with them; one declaration per argument shape. bodies: src/<module>/removed/RemovedCall.cpp
void sub_removed();
void sub_removed(int a);
void sub_removed(const void *object);
void sub_removed(const void *object, int a);
void sub_removed(const void *object, const void *arg);
void sub_removed(int a, int b, int c);
void sub_removed(const void *format, const void *file, int line, const void *function);
// a removed function that hands its argument back (the game keeps r0 across the NOP)
int sub_removedRet(int value);

#endif
