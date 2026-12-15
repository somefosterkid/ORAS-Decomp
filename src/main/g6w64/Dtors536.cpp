#include "types.h"

// Deleting destructors (D0): complete destructor, then operator delete.
extern void* sub_001609E0(void* p);
extern void* sub_005370CC(void* obj);
extern void* sub_00538044(void* obj);
extern void* sub_0053AF70(void* obj);
extern void* sub_0053B0D0(void* obj);
extern void* sub_0053BA64(void* obj);
extern void* sub_0053D578(void* obj);

//! 0x005370BC sub_005370BC
void sub_005370BC(void* obj) {
    sub_001609E0(sub_005370CC(obj));
}

//! 0x00538034 sub_00538034
void sub_00538034(void* obj) {
    sub_001609E0(sub_00538044(obj));
}

//! 0x0053AF60 sub_0053AF60
void sub_0053AF60(void* obj) {
    sub_001609E0(sub_0053AF70(obj));
}

//! 0x0053B0C0 sub_0053B0C0
void sub_0053B0C0(void* obj) {
    sub_001609E0(sub_0053B0D0(obj));
}

//! 0x0053BA54 sub_0053BA54
void sub_0053BA54(void* obj) {
    sub_001609E0(sub_0053BA64(obj));
}

//! 0x0053D568 sub_0053D568
void sub_0053D568(void* obj) {
    sub_001609E0(sub_0053D578(obj));
}
