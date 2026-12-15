// deleting destructors (D0): run the complete destructor, then operator delete
extern void sub_002FFAAC(void* ptr);
extern void* Unk_main_vtable_005DC62CD2Ev(void* obj);
extern void* Unk_main_vtable_005DC668D1Ev(void* obj);
extern void* sub_00335374(void* obj);
extern void* sub_0033AD7C(void* obj);
extern void* sub_00341FD4(void* obj);

//! 0x00332264 sub_00332264
void sub_00332264(void* obj) {
    sub_002FFAAC(Unk_main_vtable_005DC62CD2Ev(obj));
}

//! 0x00332308 sub_00332308
void sub_00332308(void* obj) {
    sub_002FFAAC(Unk_main_vtable_005DC62CD2Ev(obj));
}

//! 0x00333DB0 sub_00333DB0
void sub_00333DB0(void* obj) {
    sub_002FFAAC(Unk_main_vtable_005DC62CD2Ev(obj));
}

//! 0x0033569C sub_0033569C
void sub_0033569C(void* obj) {
    sub_002FFAAC(Unk_main_vtable_005DC62CD2Ev(obj));
}

//! 0x003347CC sub_003347CC
void sub_003347CC(void* obj) {
    sub_002FFAAC(Unk_main_vtable_005DC668D1Ev(obj));
}

//! 0x0033535C sub_0033535C
void sub_0033535C(void* obj) {
    sub_002FFAAC(sub_00335374(obj));
}

//! 0x0033AD6C sub_0033AD6C
void sub_0033AD6C(void* obj) {
    sub_002FFAAC(sub_0033AD7C(obj));
}

//! 0x00341FC4 sub_00341FC4
void sub_00341FC4(void* obj) {
    sub_002FFAAC(sub_00341FD4(obj));
}
