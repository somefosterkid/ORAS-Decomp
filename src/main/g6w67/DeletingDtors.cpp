// deleting destructors (D0) whose complete destructor is an out-of-line function that returns this
extern void* sub_0042D840(void* obj);
extern void* sub_00430AE0(void* obj);
extern void* sub_0043324C(void* obj);
extern void sub_002FFAAC(void* ptr);

//! 0x0042D82C sub_0042D82C
void sub_0042D82C(void* obj) {
    sub_002FFAAC(sub_0042D840(obj));
}

//! 0x00430E10 sub_00430E10
void sub_00430E10(void* obj) {
    sub_002FFAAC(sub_0042D840(obj));
}

//! 0x00430AD0 sub_00430AD0
void sub_00430AD0(void* obj) {
    sub_002FFAAC(sub_00430AE0(obj));
}

//! 0x0043323C sub_0043323C
void sub_0043323C(void* obj) {
    sub_002FFAAC(sub_0043324C(obj));
}
