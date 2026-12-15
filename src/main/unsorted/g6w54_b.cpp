typedef unsigned int u32;

struct ByteSwap {
    static void Swap32(u32* p);
};

//! 0x0023C6A8 sub_0023C6A8
void sub_0023C6A8(u32* p) {
    ByteSwap::Swap32(p);
    ByteSwap::Swap32(p + 1);
    ByteSwap::Swap32(p + 2);
    ByteSwap::Swap32(p + 3);
}

//! 0x0023C6DC sub_0023C6DC
void sub_0023C6DC(u32* p) {
    ByteSwap::Swap32(p);
    ByteSwap::Swap32(p + 1);
    ByteSwap::Swap32(p + 2);
    ByteSwap::Swap32(p + 3);
}

void ByteSwap::Swap32(u32* p) {
    *p = __rev(*p);
}
