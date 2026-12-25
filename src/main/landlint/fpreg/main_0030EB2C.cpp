//@flags: fpreg
//! 0x0030EB2C sub_main_0030EB2C
#include "types.h"
#include "nw_gfx_ResGroupSet_g6t906.h"
#include "nw_gfx_ResGraphicsFile_g6t921.h"
#include "nw_gfx_ResPtr.h"

extern "C" void sub_main_00149BE0(nw::gfx::ResTypedHandle *handle);
extern "C" void sub_main_0030F640(nw::gfx::ResTypedHandle *handle);
extern "C" void sub_main_00311BAC(nw::gfx::ResTypedHandle *handle);
extern "C" void sub_main_0031220C(nw::gfx::ResTypedHandle *handle);
extern "C" void sub_main_0031245C(nw::gfx::ResTypedHandle *handle);
extern "C" void sub_main_00312718(nw::gfx::ResTypedHandle *handle);
extern "C" void sub_main_00337CA0(nw::gfx::ResTypedHandle *handle);

extern "C" void sub_main_0030EB2C(nw::gfx::ResGraphicsFile *file) {
    {
        nw::gfx::ResDicData *dic = file->m_Data->m_Dics[0].m_Dic.Ref().m_Data;
        nw::gfx::ResDicEntry *it = dic != 0 ? dic->m_Entries : 0;
        nw::gfx::ResDicEntry *end = it + file->m_Data->m_Dics[0].m_Count;
        for (; it != end; ++it) {
            nw::gfx::ResTypedHandle handle;
            handle.m_Data = nw::gfx::ResOffsetRef<nw::gfx::ResTypedData>(&it->m_ValueOffset).m_Data;
            if (handle.m_Data != 0) {
                sub_main_0031245C(&handle);
            }
        }
    }
    {
        nw::gfx::ResDicData *dic = file->m_Data->m_Dics[13].m_Dic.Ref().m_Data;
        nw::gfx::ResDicEntry *it = dic != 0 ? dic->m_Entries : 0;
        nw::gfx::ResDicEntry *end = it + file->m_Data->m_Dics[13].m_Count;
        for (; it != end; ++it) {
            nw::gfx::ResTypedHandle handle;
            handle.m_Data = nw::gfx::ResOffsetRef<nw::gfx::ResTypedData>(&it->m_ValueOffset).m_Data;
            if (handle.m_Data != 0) {
                sub_main_00337CA0(&handle);
            }
        }
    }
    {
        nw::gfx::ResDicData *dic = file->m_Data->m_Dics[12].m_Dic.Ref().m_Data;
        nw::gfx::ResDicEntry *it = dic != 0 ? dic->m_Entries : 0;
        nw::gfx::ResDicEntry *end = it + file->m_Data->m_Dics[12].m_Count;
        for (; it != end; ++it) {
            nw::gfx::ResTypedHandle handle;
            handle.m_Data = nw::gfx::ResOffsetRef<nw::gfx::ResTypedData>(&it->m_ValueOffset).m_Data;
            if (handle.m_Data != 0) {
                sub_main_00337CA0(&handle);
            }
        }
    }
    {
        nw::gfx::ResDicData *dic = file->m_Data->m_Dics[11].m_Dic.Ref().m_Data;
        nw::gfx::ResDicEntry *it = dic != 0 ? dic->m_Entries : 0;
        nw::gfx::ResDicEntry *end = it + file->m_Data->m_Dics[11].m_Count;
        for (; it != end; ++it) {
            nw::gfx::ResTypedHandle handle;
            handle.m_Data = nw::gfx::ResOffsetRef<nw::gfx::ResTypedData>(&it->m_ValueOffset).m_Data;
            if (handle.m_Data != 0) {
                sub_main_00337CA0(&handle);
            }
        }
    }
    {
        nw::gfx::ResDicData *dic = file->m_Data->m_Dics[10].m_Dic.Ref().m_Data;
        nw::gfx::ResDicEntry *it = dic != 0 ? dic->m_Entries : 0;
        nw::gfx::ResDicEntry *end = it + file->m_Data->m_Dics[10].m_Count;
        for (; it != end; ++it) {
            nw::gfx::ResTypedHandle handle;
            handle.m_Data = nw::gfx::ResOffsetRef<nw::gfx::ResTypedData>(&it->m_ValueOffset).m_Data;
            if (handle.m_Data != 0) {
                sub_main_00337CA0(&handle);
            }
        }
    }
    {
        nw::gfx::ResDicData *dic = file->m_Data->m_Dics[9].m_Dic.Ref().m_Data;
        nw::gfx::ResDicEntry *it = dic != 0 ? dic->m_Entries : 0;
        nw::gfx::ResDicEntry *end = it + file->m_Data->m_Dics[9].m_Count;
        for (; it != end; ++it) {
            nw::gfx::ResTypedHandle handle;
            handle.m_Data = nw::gfx::ResOffsetRef<nw::gfx::ResTypedData>(&it->m_ValueOffset).m_Data;
            if (handle.m_Data != 0) {
                sub_main_00337CA0(&handle);
            }
        }
    }
    {
        nw::gfx::ResDicData *dic = file->m_Data->m_Dics[1].m_Dic.Ref().m_Data;
        nw::gfx::ResDicEntry *it = dic != 0 ? dic->m_Entries : 0;
        nw::gfx::ResDicEntry *end = it + file->m_Data->m_Dics[1].m_Count;
        for (; it != end; ++it) {
            nw::gfx::ResTypedHandle handle;
            handle.m_Data = nw::gfx::ResOffsetRef<nw::gfx::ResTypedData>(&it->m_ValueOffset).m_Data;
            if (handle.m_Data != 0) {
                sub_main_00149BE0(&handle);
            }
        }
    }
    {
        nw::gfx::ResDicData *dic = file->m_Data->m_Dics[4].m_Dic.Ref().m_Data;
        nw::gfx::ResDicEntry *it = dic != 0 ? dic->m_Entries : 0;
        nw::gfx::ResDicEntry *end = it + file->m_Data->m_Dics[4].m_Count;
        for (; it != end; ++it) {
            nw::gfx::ResTypedHandle handle;
            handle.m_Data = nw::gfx::ResOffsetRef<nw::gfx::ResTypedData>(&it->m_ValueOffset).m_Data;
            if (handle.m_Data != 0) {
                sub_main_00312718(&handle);
            }
        }
    }
    {
        nw::gfx::ResDicData *dic = file->m_Data->m_Dics[7].m_Dic.Ref().m_Data;
        nw::gfx::ResDicEntry *it = dic != 0 ? dic->m_Entries : 0;
        nw::gfx::ResDicEntry *end = it + file->m_Data->m_Dics[7].m_Count;
        for (; it != end; ++it) {
            nw::gfx::ResTypedHandle handle;
            handle.m_Data = nw::gfx::ResOffsetRef<nw::gfx::ResTypedData>(&it->m_ValueOffset).m_Data;
            if (handle.m_Data != 0) {
                sub_main_00311BAC(&handle);
            }
        }
    }
    {
        nw::gfx::ResDicData *dic = file->m_Data->m_Dics[6].m_Dic.Ref().m_Data;
        nw::gfx::ResDicEntry *it = dic != 0 ? dic->m_Entries : 0;
        nw::gfx::ResDicEntry *end = it + file->m_Data->m_Dics[6].m_Count;
        for (; it != end; ++it) {
            nw::gfx::ResTypedHandle handle;
            handle.m_Data = nw::gfx::ResOffsetRef<nw::gfx::ResTypedData>(&it->m_ValueOffset).m_Data;
            if (handle.m_Data != 0) {
                sub_main_0031220C(&handle);
            }
        }
    }
    {
        nw::gfx::ResDicData *dic = file->m_Data->m_Dics[2].m_Dic.Ref().m_Data;
        nw::gfx::ResDicData * dic_in = dic;
        nw::gfx::ResDicEntry *it = dic_in != 0 ? dic_in->m_Entries : 0;
        nw::gfx::ResDicEntry *end = it + file->m_Data->m_Dics[2].m_Count;
        for (; it != end; ++it) {
            nw::gfx::ResTypedHandle handle;
            handle.m_Data = nw::gfx::ResOffsetRef<nw::gfx::ResTypedData>(&it->m_ValueOffset).m_Data;
            if (handle.m_Data != 0) {
                sub_main_0030F640(&handle);
            }
        }
    }
}
