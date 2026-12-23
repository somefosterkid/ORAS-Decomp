#ifndef INCLUDE_DLLUSAREAFRIENDSHIP_UNK_DLLUSAREAFRIENDSHIP_PANEENTRY_H
#define INCLUDE_DLLUSAREAFRIENDSHIP_UNK_DLLUSAREAFRIENDSHIP_PANEENTRY_H
#include "types.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_Entry.h"
// the entry object as this function calls it (slots 18, 51, 53, 64, 66)
class Unk_DllUSAreaFriendShip_Pane {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void Close(u32 a);  // slot 18
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51(u32 a, f32 b);  // slot 51
    virtual void vf52();
    virtual void vf53(u32 a, f32 b);  // slot 53
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64(u32 a, u32 b);  // slot 64
    virtual void vf65();
    virtual void vf66(u32 a, s32 b, s32 c, s32 d, s32 e, s32 f);  // slot 66
};
// 0x38-byte element of the entry array, with the fields this function reads
struct Unk_DllUSAreaFriendShip_PaneEntry {
    Unk_DllUSAreaFriendShip_Pane *m_obj;
    s32 m_4[3];
    s32 m_10[10];
};
struct Unk_DllUSAreaFriendShip_ListRec {
    u32 unk_0;
    u32 m_4;
    u8 unk_8[0x14];
};
struct Unk_DllUSAreaFriendShip_ListEx : public Unk_DllUSAreaFriendShip_List {
    u8 unk_8[8];
    Unk_DllUSAreaFriendShip_ListRec *m_10;
};
#endif
