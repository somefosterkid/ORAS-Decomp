// Callees of the status screen's page work (DllStatus 0x2930, 0x31D0, 0x32D4, 0x3934). They are
// import stubs; only the argument slots are the game's, the class names are guesses.
#ifndef INCLUDE_DLLSTATUS_STATUSPAGEOPS_H
#define INCLUDE_DLLSTATUS_STATUSPAGEOPS_H
#include "types.h"
#include "Vec3.h"
#include "Unk_main_vtable_005DD480.h"
#include "Unk_DListOwner.h"

struct StatusAnim;
class Unk_DllStatus_PageLayout;     // what 0x200 returns for a layout holder
class Unk_DllStatus_MessageData;    // message archive of a layout
class Unk_DllStatus_PageList;       // order of the items (PageWork +0x1C)
class Unk_DllStatus_PaneTool;       // moves and queries the panes of a layout
class Unk_DllStatus_PageCursor;     // the page's cursor (PageWork +0x98)
class Unk_DllStatus_RecordTable;    // per-entry values shown by the mark rows

// a layout pane: only the size (nw::lyt::Pane +0x48) is used
struct Unk_DllStatus_PaneSize {
    f32 m_width;
    f32 m_height;
};
struct Unk_DllStatus_SizedPane : Unk_DListItem {
    u8 pad_10[0x38];
    Unk_DllStatus_PaneSize m_size;   // +0x48
};

extern "C" Unk_DllStatus_PageLayout *sub_DllStatus_00000200(Unk_main_vtable_005DD480 *layout, int v);
extern "C" StatusAnim *sub_DllStatus_00000348(Unk_main_vtable_005DD480 *layout);
extern "C" void sub_DllStatus_00000278(Unk_DllStatus_PaneTool *tool, Unk_DllStatus_PageLayout *page, u32 pane, Vec3 *pos);
extern "C" void sub_DllStatus_00000498(Unk_DllStatus_PaneTool *tool, Unk_DllStatus_PageLayout *page, u32 pane, const Vec3 *pos);
extern "C" s32 sub_DllStatus_000004A0(Unk_DllStatus_PaneTool *tool, Unk_DllStatus_PageLayout *page, u32 pane);
extern "C" s32 sub_DllStatus_00000488(Unk_DllStatus_PaneTool *tool, Unk_DllStatus_PageLayout *page, s32 pane, s32 on);
extern "C" Unk_DllStatus_SizedPane *sub_DllStatus_00000288(Unk_DllStatus_PageLayout *set, u32 pane);
extern "C" s32 sub_DllStatus_00000290(s32 a0, s32 a1);
extern "C" void sub_DllStatus_00000298(Unk_DllStatus_PageLayout *page, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_DllStatus_000002A0(Unk_DllStatus_PageCursor *cursor, s32 a1, s32 a2);
extern "C" void sub_DllStatus_000002C8(Unk_DllStatus_PageCursor *cursor, Unk_DllStatus_PageLayout *page, u32 a2);
extern "C" void sub_DllStatus_000002D0(Unk_DllStatus_PageCursor *cursor, s8 a1);
extern "C" void sub_DllStatus_00000350(StatusAnim *anim, s32 a1, s32 id, s32 on);
extern "C" u8 sub_DllStatus_000003B0(Unk_DllStatus_RecordTable *table, s32 index);
extern "C" u8 sub_DllStatus_000003B8(Unk_DllStatus_RecordTable *table, s32 index);
extern "C" u32 sub_DllStatus_000003C0(Unk_DllStatus_RecordTable *table, s32 index);
extern "C" Unk_DllStatus_PaneTool *sub_DllStatus_000003C8(Unk_main_vtable_005DD480 *layout);
extern "C" void sub_DllStatus_000003D0(Unk_DllStatus_PaneTool *tool, Unk_DllStatus_PageLayout *page, s32 a2, u32 value);
extern "C" s32 sub_DllStatus_00000490(Unk_DllStatus_PageList *list, s32 pos);
extern "C" void sub_DllStatus_00000500(class Unk_DllStatus_vtable_000113F8 *menu, Unk_DllStatus_PageLayout *page, s32 a2);
extern "C" void sub_DllStatus_00000510(Unk_DllStatus_MessageData *data, s32 msg, class Unk_DllStatus_TextBuf *out);
extern "C" void sub_DllStatus_00000520(Unk_DllStatus_PageList *list, s32 item);
extern "C" s32 sub_DllStatus_00000530(Unk_DllStatus_PageList *list);
#endif
