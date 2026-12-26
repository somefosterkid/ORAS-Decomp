#ifndef INCLUDE_MAIN_UNK_BOXPOKEMODELLISTENER_H
#define INCLUDE_MAIN_UNK_BOXPOKEMODELLISTENER_H

// RTTI: app::tool::BoxPokeModelListener, an interface of 5 slots (vtables DllWazaOboe:000079D4 and DllStatus:00011344):
// what the box Pokemon model (Unk_main_vtable_005DD0C0) reports to. The slot names are unknown.
class Unk_main_vtable_005DD0C0;
class Unk_main_vtable_005E0EF0;
struct Unk_main_Req_0046CB34;
class Unk_BoxPokeModelListener {
public:
    virtual void vf0();
    virtual void vf1(Unk_main_vtable_005DD0C0 *view, Unk_main_Req_0046CB34 *req);
    virtual void vf2();
    virtual void vf3();
    virtual s32 vf4(Unk_main_vtable_005DD0C0 *view, Unk_main_vtable_005E0EF0 *model);
};

#endif
