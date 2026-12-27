//@flags: fpreg
//! 0x0045885C sub_main_0045885C
#include "types.h"
#include "Unk_TextureFileLoader.h"
#include "nw/lyt/MaterialRes.h"

void sub_00126174(s32 a, s32 b, s32 c);   // return-only (inlined by the linker)
extern "C" s32 sub_main_0036E1B4(Unk_FileDevice *device, u32 archive);
extern "C" s32 sub_main_0036DC68(Unk_FileDevice *device, FileReadRequest *request);
extern "C" s32 sub_main_004C7224(Unk_FileDevice *device, void **buffer);
extern "C" u32 sub_main_00132374(void *buffer);
extern "C" void sub_main_0014B918(void *buffer, u32 size, void *data, void *heap);
extern "C" void sub_main_00139DA4(void *allocation);
extern "C" u32 sub_main_004583E0(u8 *name);
extern "C" void sub_main_004586AC(TextureFileLoader *loader, TextureLoadItem *item);
extern "C" void sub_main_00134AD8(nw::lyt::TextureInfo *info, const void *data, u32 size, u32 version);

static const u32 kArchive = 0x107;
static const u32 kMaxFileSize = 0x8080;

static inline void ReleaseBuffer(void *&buffer, u32 &size) {
    if (buffer != 0) {
        sub_main_00139DA4(buffer);
        buffer = 0;
    }
    size = 0;
}

static inline void StartItem(TextureFileLoader *loader, TextureLoadItem *item) {
    if (loader->m_Data != 0 && sub_main_004583E0(item->m_NameStorage) == 0) {
        sub_main_004586AC(loader, item);
        item->m_State = 3;
        return;
    }
    FileReadRequest request;
    request.m_Archive = kArchive;
    request.m_FileId = sub_main_004583E0(item->m_NameStorage);
    request.m_Heap = item->m_Heap;
    request.m_Target.m_Heap = item->m_Heap;
    request.m_Target.m_Alignment = 4;
    request.m_Target.m_OutBuffer = &item->m_Buffer;
    request.m_Target.m_OutSize = &item->m_BufferSize;
    if (sub_main_0036DC68(loader->m_Device, &request)) {
        item->m_State = 1;
    }
}

static inline void StartOwn(TextureFileLoader *loader) {
    FileReadRequest request;
    request.m_Archive = kArchive;
    request.m_Heap = loader->m_Heap;
    request.m_Target.m_Heap = loader->m_Heap;
    request.m_Target.m_Alignment = 4;
    request.m_Target.m_OutBuffer = &loader->m_Buffer;
    request.m_Target.m_OutSize = &loader->m_BufferSize;
    if (sub_main_0036DC68(loader->m_Device, &request)) {
        loader->m_State = 2;
    }
}

static inline void SetTexMap(nw::lyt::Material *m, u32 idx, const nw::lyt::TexMap &texMap) {
    m->GetTexMapPtr()[idx] = texMap;
    nw::ut::SetBit(&m->m_flags4D, 2, false);
}

static inline void ShowTexture(TextureLoadItem *item, const void *data, u32 size) {
    nw::lyt::Material *material = item->m_Pane->GetMaterial(item->m_MaterialIndex);
const nw::lyt::TexMap &old = material->GetTexMap(item->m_TexMapIndex);
nw::lyt::TexMap texMap = old;
nw::lyt::TextureInfo info;
    sub_main_00134AD8(&info, data, size, 0x02010000);
    texMap.m_address = info.m_address;
    texMap.m_4 = info.m_4;
    texMap.m_width = info.m_width;
    texMap.m_height = info.m_height;
    texMap.m_c = info.m_c;
    texMap.m_e = info.m_e;
    texMap.m_format = info.m_format;
    nw::lyt::TexMap *texMapPtr = &texMap;
    sub_main_00325A64(texMapPtr);
    SetTexMap(material, item->m_TexMapIndex, texMap);

}

static inline void UpdateItem(TextureFileLoader *loader, TextureLoadItem *item) {
        switch (item->m_State) {
        case 0:
            StartItem(loader, item);
            sub_main_004586AC(loader, item);
            return;
        case 1:
            if (sub_main_004C7224(loader->m_Device, &item->m_Buffer)) {
                u32 size = sub_main_00132374(item->m_Buffer);
                if (size <= kMaxFileSize) {
                    sub_main_0014B918(item->m_Buffer, item->m_BufferSize, item->m_Data, item->m_Heap);
                    nw::lyt::Material *material = item->m_Pane->GetMaterial(item->m_MaterialIndex);
const nw::lyt::TexMap &old = material->GetTexMap(item->m_TexMapIndex);
nw::lyt::TexMap texMap = old;
nw::lyt::TextureInfo info;
                    sub_main_00134AD8(&info, item->m_Data, size, 0x02010000);
                    texMap.m_address = info.m_address;
                    texMap.m_4 = info.m_4;
                    texMap.m_width = info.m_width;
                    texMap.m_height = info.m_height;
                    texMap.m_c = info.m_c;
                    texMap.m_e = info.m_e;
                    texMap.m_format = info.m_format;
                    nw::lyt::TexMap *texMapPtr = &texMap;
                    sub_main_00325A64(texMapPtr);
                    SetTexMap(material, item->m_TexMapIndex, texMap);

                } else {
                    sub_00126174(0, 0, 0);
                }
                ReleaseBuffer(item->m_Buffer, item->m_BufferSize);
                item->m_State = 3;
            }
            return;
        case 2:
            if (sub_main_004C7224(loader->m_Device, &item->m_Buffer)) {
                ReleaseBuffer(item->m_Buffer, item->m_BufferSize);
                item->m_State = 4;
            }
            return;
        }
}

static inline bool UpdateOwn(TextureFileLoader *loader) {
    switch (loader->m_State) {
    case 0:
        if (!sub_main_0036E1B4(loader->m_Device, kArchive)) {
            return false;
        }
        if (loader->m_Data != 0) {
            loader->m_State = 1;
        } else {
            loader->m_State = 3;
            return false;
        }
    case 1:
        {
            FileReadRequest request;
            request.m_Archive = kArchive;
            request.m_Heap = loader->m_Heap;
            request.m_Target.m_Heap = loader->m_Heap;
            request.m_Target.m_Alignment = 4;
            request.m_Target.m_OutBuffer = &loader->m_Buffer;
            request.m_Target.m_OutSize = &loader->m_BufferSize;
            if (sub_main_0036DC68(loader->m_Device, &request)) {
                loader->m_State = 2;
            }
            return false;
        }
    case 2:
        if (!sub_main_004C7224(loader->m_Device, &loader->m_Buffer)) {
            return false;
        }
        loader->m_Size = sub_main_00132374(loader->m_Buffer);
        if (loader->m_Size <= kMaxFileSize) {
            sub_main_0014B918(loader->m_Buffer, loader->m_BufferSize, loader->m_Data, loader->m_Heap);
        } else {
            sub_00126174(0, 0, 0);
        }
        ReleaseBuffer(loader->m_Buffer, loader->m_BufferSize);
        loader->m_State = 3;
        break;
    }
    return true;
}

extern "C" void sub_main_0045885C(TextureFileLoader *loader) {
    switch (loader->m_State) {
    case 0:
        if (!sub_main_0036E1B4(loader->m_Device, kArchive)) {
            return;
        }
        if (loader->m_Data != 0) {
            loader->m_State = 1;
        } else {
            loader->m_State = 3;
            return;
        }
    case 1:
        {
            FileReadRequest request;
            request.m_Archive = kArchive;
            request.m_Heap = loader->m_Heap;
            request.m_Target.m_Heap = loader->m_Heap;
            request.m_Target.m_Alignment = 4;
            request.m_Target.m_OutBuffer = &loader->m_Buffer;
            request.m_Target.m_OutSize = &loader->m_BufferSize;
            if (sub_main_0036DC68(loader->m_Device, &request)) {
                loader->m_State = 2;
            }
            return;
        }
    case 2:
        if (!sub_main_004C7224(loader->m_Device, &loader->m_Buffer)) {
            return;
        }
        loader->m_Size = sub_main_00132374(loader->m_Buffer);
        s32 h0 = loader->m_Size <= kMaxFileSize;
        if (h0) {
            sub_main_0014B918(loader->m_Buffer, loader->m_BufferSize, loader->m_Data, loader->m_Heap);
            ReleaseBuffer(loader->m_Buffer, loader->m_BufferSize);
        } else {
            sub_00126174(0, 0, 0);
            ReleaseBuffer(loader->m_Buffer, loader->m_BufferSize);
        }
        loader->m_State = 3;
        break;
    }
    TextureLoadItem *next;
    TextureLoadItem *item = loader->m_Items;
    while (item != 0) {
        next = item->m_Next;
        switch (item->m_State) {
        case 0:
            StartItem(loader, item);
            sub_main_004586AC(loader, item);
            break;
        case 1:
            if (sub_main_004C7224(loader->m_Device, &item->m_Buffer)) {
                u32 size = sub_main_00132374(item->m_Buffer);
                if (size <= kMaxFileSize) {
                    sub_main_0014B918(item->m_Buffer, item->m_BufferSize, item->m_Data, item->m_Heap);
                    nw::lyt::Material *material = item->m_Pane->GetMaterial(item->m_MaterialIndex);
                    const nw::lyt::TexMap &old = material->GetTexMap(item->m_TexMapIndex);
                    nw::lyt::TexMap texMap = old;
                    nw::lyt::TextureInfo info;
                    sub_main_00134AD8(&info, item->m_Data, size, 0x02010000);
                    texMap.m_address = info.m_address;
                    texMap.m_4 = info.m_4;
                    texMap.m_width = info.m_width;
                    texMap.m_height = info.m_height;
                    texMap.m_c = info.m_c;
                    texMap.m_e = info.m_e;
                    texMap.m_format = info.m_format;
                    nw::lyt::TexMap *texMapPtr = &texMap;
                    sub_main_00325A64(texMapPtr);
                    SetTexMap(material, item->m_TexMapIndex, texMap);
                } else {
                    sub_00126174(0, 0, 0);
                }
                ReleaseBuffer(item->m_Buffer, item->m_BufferSize);
                item->m_State = 3;
            }
            break;
        case 2:
            if (sub_main_004C7224(loader->m_Device, &item->m_Buffer)) {
                ReleaseBuffer(item->m_Buffer, item->m_BufferSize);
                item->m_State = 4;
            }
            break;
        }
        item = next;
    }
}
