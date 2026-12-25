// app::tool::ButtonManager and its process managers (RTTI names; vtables 005DD154 / 005DD198).
#ifndef INCLUDE_MAIN_APP_TOOL_BUTTONMANAGER_H
#define INCLUDE_MAIN_APP_TOOL_BUTTONMANAGER_H

#include "types.h"

struct Unk_main_Heap;
extern "C" void *sub_main_001235A8(__typeof__(sizeof(0)) size, Unk_main_Heap *heap);

namespace app {
namespace tool {

class ButtonManager {
public:
    struct Button {
        u8 m_00[0x46];
        u8 m_46;
    };

    struct ButtonList {
        ButtonList(Button **buttons, u32 *num) : m_04(buttons), m_08(num) {}
        Button **m_04;
        u32 *m_08;
    };

    class IProcessManager : public ButtonList {
    public:
        static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_main_001235A8(size, heap); }
        static void operator delete(void *p);
        IProcessManager(Button **buttons, u32 *num) : ButtonList(buttons, num) {}
        virtual ~IProcessManager();
    };

    class SingleProcessManager : public IProcessManager {
    public:
        SingleProcessManager(Button **buttons, u32 *num) : IProcessManager(buttons, num), m_0C(0), m_10(*m_08) {}
        virtual ~SingleProcessManager();

        u8 m_0C;
        u32 m_10;
    };

    class MultipleProcessManager : public IProcessManager {
    public:
        MultipleProcessManager(Button **buttons, u32 *num) : IProcessManager(buttons, num) {}
        virtual ~MultipleProcessManager();
    };

    void SetProcessType(s32 type, Unk_main_Heap *heap);

    __forceinline void SetButtonFlags(u8 flag) {
        u32 i = 0;
        while (i < m_18)
            m_10[i++]->m_46 = flag;
    }

    u8 m_00[0x10];
    Button **m_10;
    u8 m_14[4];
    u32 m_18;
    u8 m_1C[0xC];
    IProcessManager *m_28;
};

}  // namespace tool
}  // namespace app

#endif
