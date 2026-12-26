#ifndef UNK_MAIN_FILEACCESSOWNER_0036E920_H
#define UNK_MAIN_FILEACCESSOWNER_0036E920_H
#include "types.h"
#include "Unk_main_vtable_005DD5FC.h"

// The object that starts a FileAccessThread and owns it (names guessed; slot 15 says a load is still running).
class Unk_main_FileAccessOwner_0036E920 : public Unk_main_vtable_005DD5FC_Poly {
public:
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual bool vf15();
    Unk_main_vtable_005DD5FC *m_4;
};
#endif
