#ifndef DLLSEQUENCE_UNK_SEQCMDMODELDBF8_H
#define DLLSEQUENCE_UNK_SEQCMDMODELDBF8_H
#include "types.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"
#include "DllSequence/Unk_SeqModelLoad.h"
#include "DllSequence/Unk_SeqContext.h"
struct Unk_main_0049A658_Model;
// the sequence context with the flag behind the members Unk_SeqContext declares
struct Unk_SeqContextDBF8 : public Unk_SeqContext {
    u8 m_pad2fc[0x304 - 0x2fc];
    u8 m_304;
};
// model command of DllSequence:0x0000DBF8 (vtable slot 3)
class Unk_SeqCmdModelDBF8 : public Unk_iface_xy_system_sequence_ICommand {
public:
    Unk_main_0049A658_Model *m_2c;
    Unk_SeqModelLoad m_30;
};
#endif
