//! DllUSGymFlight:0x000023C4 __sti__
#include "types.h"
#include "Unk_FloatQuad.h"
#include "DllUSGymFlight/Unk_DllUSGymFlight_Route.h"

static Unk_FloatQuad s_quad(0.7f, 0.7f, 1.0f, 1.0f);

static const u8 s_cells0[3] = {3, 6, 9};
static const u8 s_cells1[3] = {6, 9, 12};
static const u8 s_cells2[3] = {3, 9, 12};
static const u8 s_cells3[3] = {3, 6, 12};
static const u8 s_cells4[8] = {0, 1, 2, 3, 4, 5, 6, 7};
static const u8 s_cells5[8] = {4, 5, 6, 7, 12, 13, 14, 15};
static const u8 s_cells6[8] = {8, 9, 10, 11, 12, 13, 14, 15};
static const u8 s_cells7[8] = {0, 1, 2, 3, 8, 9, 10, 11};
static const u8 s_cells8[6] = {0, 1, 2, 3, 6, 12};
static const u8 s_cells9[6] = {3, 6, 8, 9, 10, 11};
static const u8 s_cells10[6] = {3, 9, 12, 13, 14, 15};
static const u8 s_cells11[6] = {4, 5, 6, 7, 9, 12};
static const u8 s_cells12[6] = {3, 6, 12, 13, 14, 15};
static const u8 s_cells13[6] = {3, 9, 4, 5, 6, 7};
static const u8 s_cells14[6] = {9, 12, 0, 1, 2, 3};
static const u8 s_cells15[6] = {6, 12, 8, 9, 10, 11};
static const u8 s_cells16[1] = {12};
static const u8 s_cells17[1] = {9};
static const u8 s_cells18[1] = {6};
static const u8 s_cells19[1] = {3};
static const u8 s_cells20[4] = {0, 1, 2, 3};
static const u8 s_cells21[4] = {4, 5, 6, 7};
static const u8 s_cells22[4] = {8, 9, 10, 11};
static const u8 s_cells23[4] = {12, 13, 14, 15};
static const u8 s_cells24[3] = {0, 1, 3};
static const u8 s_cells25[4] = {0, 1, 3, 6};
static const u8 s_cells26[3] = {0, 1, 12};
static const u8 s_cells27[2] = {9, 11};
static const u8 s_cells28[1] = {6};
static const u8 s_cells29[1] = {6};
static const u8 s_cells30[1] = {12};
static const u8 s_cells31[2] = {9, 11};
static const u8 s_cells32[1] = {9};
static const u8 s_cells33[1] = {3};
static const u8 s_cells34[2] = {6, 7};

static Unk_DllUSGymFlight_IndexList s_list0(sizeof(s_cells0), s_cells0);
static Unk_DllUSGymFlight_IndexList s_list1(sizeof(s_cells1), s_cells1);
static Unk_DllUSGymFlight_IndexList s_list2(sizeof(s_cells2), s_cells2);
static Unk_DllUSGymFlight_IndexList s_list3(sizeof(s_cells3), s_cells3);
static Unk_DllUSGymFlight_IndexList s_list4(sizeof(s_cells4), s_cells4);
static Unk_DllUSGymFlight_IndexList s_list5(sizeof(s_cells5), s_cells5);
static Unk_DllUSGymFlight_IndexList s_list6(sizeof(s_cells6), s_cells6);
static Unk_DllUSGymFlight_IndexList s_list7(sizeof(s_cells7), s_cells7);
static Unk_DllUSGymFlight_IndexList s_list8(sizeof(s_cells8), s_cells8);
static Unk_DllUSGymFlight_IndexList s_list9(sizeof(s_cells9), s_cells9);
static Unk_DllUSGymFlight_IndexList s_list10(sizeof(s_cells10), s_cells10);
static Unk_DllUSGymFlight_IndexList s_list11(sizeof(s_cells11), s_cells11);
static Unk_DllUSGymFlight_IndexList s_list12(sizeof(s_cells12), s_cells12);
static Unk_DllUSGymFlight_IndexList s_list13(sizeof(s_cells13), s_cells13);
static Unk_DllUSGymFlight_IndexList s_list14(sizeof(s_cells14), s_cells14);
static Unk_DllUSGymFlight_IndexList s_list15(sizeof(s_cells15), s_cells15);
static Unk_DllUSGymFlight_IndexList s_list16(sizeof(s_cells16), s_cells16);
static Unk_DllUSGymFlight_IndexList s_list17(sizeof(s_cells17), s_cells17);
static Unk_DllUSGymFlight_IndexList s_list18(sizeof(s_cells18), s_cells18);
static Unk_DllUSGymFlight_IndexList s_list19(sizeof(s_cells19), s_cells19);
static Unk_DllUSGymFlight_IndexList s_list20(sizeof(s_cells20), s_cells20);
static Unk_DllUSGymFlight_IndexList s_list21(sizeof(s_cells21), s_cells21);
static Unk_DllUSGymFlight_IndexList s_list22(sizeof(s_cells22), s_cells22);
static Unk_DllUSGymFlight_IndexList s_list23(sizeof(s_cells23), s_cells23);
static Unk_DllUSGymFlight_IndexList s_list24(sizeof(s_cells24), s_cells24);
static Unk_DllUSGymFlight_IndexList s_list25(sizeof(s_cells25), s_cells25);
static Unk_DllUSGymFlight_IndexList s_list26(sizeof(s_cells26), s_cells26);
static Unk_DllUSGymFlight_IndexList s_list27(sizeof(s_cells27), s_cells27);
static Unk_DllUSGymFlight_IndexList s_list28(sizeof(s_cells28), s_cells28);
static Unk_DllUSGymFlight_IndexList s_list29(sizeof(s_cells29), s_cells29);
static Unk_DllUSGymFlight_IndexList s_list30(sizeof(s_cells30), s_cells30);
static Unk_DllUSGymFlight_IndexList s_list31(sizeof(s_cells31), s_cells31);
static Unk_DllUSGymFlight_IndexList s_list32(sizeof(s_cells32), s_cells32);
static Unk_DllUSGymFlight_IndexList s_list33(sizeof(s_cells33), s_cells33);
static Unk_DllUSGymFlight_IndexList s_list34(sizeof(s_cells34), s_cells34);
