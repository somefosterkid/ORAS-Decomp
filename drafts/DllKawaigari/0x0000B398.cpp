//@flags: fpreg
//! DllKawaigari:0x0000B398 sub_DllKawaigari_0000B398
// DllKawaigari:0x0000B398 sub_DllKawaigari_0000B398
#include "types.h"
#include "DllKawaigari/PFIDFunc.h"
#include "DllKawaigari/KgState.h"
#include "DllKawaigari/Unk_DllKawaigari_ShapeFit_0000C5CC.h"
#include "DllKawaigari/Unk_DllKawaigari_EyeMeasure.h"

extern "C" s32 sub_DllKawaigari_00008C38(KgWork *work, u8 *data, s32 width, s32 height, s32 unused, PfidPoint *point);
extern "C" s32 sub_DllKawaigari_000061E8(const Unk_DllKawaigari_GreyImage *image, const Unk_DllKawaigari_CropOwner *models,
                                         s32 unused, const Unk_DllKawaigari_Contour *mean, s32 mode,
                                         const Unk_DllKawaigari_FaceRect *face, s32 levelCount,
                                         Unk_DllKawaigari_PointListD *out, Unk_DllKawaigari_EyeMeasure *eye0,
                                         Unk_DllKawaigari_EyeMeasure *eye1, Unk_DllKawaigari_ShapeWork *work);
extern s32 data_DllKawaigari_000F1BE0[2];
Unk_DllKawaigari_CropOwner data_DllKawaigari_0000A900[2];
Unk_DllKawaigari_Contour data_DllKawaigari_0000AAD0[2];
Unk_DllKawaigari_ShapeWork data_DllKawaigari_0000AAE8;

// 83 face landmarks: the coarse search gives the two eyes and the mouth, the shape model the rest
extern "C" s32 sub_DllKawaigari_0000B398(u8 *data, s32 width, s32 height, s32 mode, PfidFace *face, PfidPoint *point) {
    s32 levelCount;
    s32 coarse = 1;
    s32 closeEyes = 1;
    u8 * data_in = data;
    if (data_in == 0 || width <= 0 || height <= 0) {
        return -1;
    }
    if (face == 0 || point == 0) {
        return -1;
    }
    if (!(face->flags & 8)) {
        return -1;
    }
    if (mode & 8) {
        levelCount = 3;
    } else if (mode & 4) {
        levelCount = 3;
        closeEyes = 0;
    } else if (mode & 2) {
        levelCount = 3;
        coarse = 0;
        closeEyes = 0;
    } else if (mode & 1) {
        levelCount = 0;
    } else {
        levelCount = 0;
        coarse = 0;
    }
    for (s32 i = 0; i < 83; i++) {
        point[i].x = point[i].y = -1;
    }
    if (face->flags & 8) {
        point[0].x = face->left;
        point[0].y = face->top;
        point[1].x = face->right;
        point[1].y = face->top;
        point[2].x = face->right;
        point[2].y = face->bottom;
        point[3].x = face->left;
        point[3].y = face->bottom;
    } else {
        point[0].x = point[0].y = point[1].x = point[1].y = point[2].x = point[2].y = point[3].x = point[3].y = -1;
    }
    if (face->flags & 0x10) {
        point[4].x = face->eye[0].x;
        point[4].y = face->eye[0].y;
        point[5].x = face->eye[1].x;
        point[5].y = face->eye[1].y;
    } else {
        point[4].x = point[4].y = point[5].x = point[5].y = -1;
    }
    if (data_DllKawaigari_000F1BE8 == 0) {
        return -1;
    }
    if (coarse) {
        if (sub_DllKawaigari_00008C38(data_DllKawaigari_000F1BE8->m_work, data, width, height, 0, point) != 0) {
            return -1;
        }
    }
    if (levelCount == 0) {
        return 0;
    }
    Unk_DllKawaigari_EyeMeasure eye[2];
    Unk_DllKawaigari_GreyImage image;
    Unk_DllKawaigari_PointListD shape;
    s32 pose;
    Unk_DllKawaigari_ShapePointsD points;
    Unk_DllKawaigari_FaceRect rect;
    shape.m_count = 68;
    shape.m_xy = points.m_xy;
    shape.m_links = 0;
    rect.m_x = point[0].x;
    rect.m_y = point[0].y;
    rect.m_w = point[2].x - point[0].x;
    rect.m_h = point[2].y - point[0].y;
    rect.m_eye0X = point[4].x;
    rect.m_eye0Y = point[4].y;
    rect.m_eye1X = point[5].x;
    rect.m_eye1Y = point[5].y;
    image.m_data = data;
    image.m_plane4 = 0;
    image.m_width14 = width;
    image.m_height18 = height;
    image.m_stride1C = width;
    image.m_originX20 = width >> 1;
    image.m_originY24 = height >> 1;
    s32 wide;
    double dx;
    double dy;
    double mouth;
    double eyes;
    if (coarse && (dx = point[67].x - point[73].x, dy = point[67].y - point[73].y, mouth = dx * dx + dy * dy, dx = rect.m_eye0X - rect.m_eye1X, dy = rect.m_eye0Y - rect.m_eye1Y, eyes = dx * dx + dy * dy, 0.25 <= mouth / eyes)) {
        wide = 1;
        pose = wide;
    } else {
        wide = 0;
        pose = wide;
    }
    rect.m_pose = &pose;
    sub_DllKawaigari_000061E8(&image, data_DllKawaigari_0000A900, data_DllKawaigari_000F1BE0[0], data_DllKawaigari_0000AAD0, data_DllKawaigari_000F1BE0[1], &rect, levelCount, &shape, &eye[0], &eye[1], &data_DllKawaigari_0000AAE8);
    point[4].x = (s32)shape.m_xy[62];
    point[4].y = (s32)shape.m_xy[63];
    point[5].x = (s32)shape.m_xy[72];
    point[5].y = (s32)shape.m_xy[73];
    point[6].x = (s32)shape.m_xy[0];
    point[7].x = (s32)shape.m_xy[2];
    point[8].x = (s32)shape.m_xy[4];
    point[9].x = (s32)shape.m_xy[6];
    point[10].x = (s32)shape.m_xy[8];
    point[11].x = (s32)shape.m_xy[10];
    point[12].x = (s32)shape.m_xy[12];
    point[13].x = (s32)shape.m_xy[14];
    point[14].x = (s32)shape.m_xy[16];
    point[15].x = (s32)shape.m_xy[18];
    point[16].x = (s32)shape.m_xy[20];
    point[17].x = (s32)shape.m_xy[22];
    point[18].x = (s32)shape.m_xy[24];
    point[19].x = (s32)shape.m_xy[26];
    point[20].x = (s32)shape.m_xy[28];
    point[21].x = (s32)shape.m_xy[82];
    point[21].y = (s32)(shape.m_xy[83] - (((s32)shape.m_xy[15] - (s32)shape.m_xy[83]) * 2));
    if (point[21].y < 0) {
        point[21].y = 0;
    }
    point[22].x = (s32)shape.m_xy[30];
    point[23].x = (s32)shape.m_xy[32];
    point[24].x = (s32)shape.m_xy[34];
    point[25].x = (s32)shape.m_xy[36];
    point[26].x = (s32)shape.m_xy[38];
    point[27].x = (s32)shape.m_xy[40];
    point[28].x = (s32)shape.m_xy[42];
    point[29].x = (s32)shape.m_xy[44];
    point[30].x = (s32)shape.m_xy[46];
    point[31].x = (s32)shape.m_xy[48];
    point[32].x = (s32)shape.m_xy[50];
    point[33].x = (s32)shape.m_xy[52];
    point[34].x = (s32)shape.m_xy[54];
    point[35].x = (s32)shape.m_xy[140];
    point[36].x = (s32)shape.m_xy[56];
    point[37].x = (s32)shape.m_xy[142];
    point[38].x = (s32)shape.m_xy[58];
    point[39].x = (s32)shape.m_xy[144];
    point[40].x = (s32)shape.m_xy[60];
    point[41].x = (s32)shape.m_xy[146];
    point[42].x = (s32)shape.m_xy[64];
    point[45].x = (s32)shape.m_xy[150];
    point[44].x = (s32)shape.m_xy[66];
    point[43].x = (s32)shape.m_xy[148];
    point[46].x = (s32)shape.m_xy[68];
    point[49].x = (s32)shape.m_xy[154];
    point[48].x = (s32)shape.m_xy[70];
    point[47].x = (s32)shape.m_xy[152];
    point[50].x = (s32)shape.m_xy[74];
    point[51].x = (s32)shape.m_xy[76];
    point[52].x = (s32)shape.m_xy[78];
    point[53].x = (s32)shape.m_xy[80];
    point[54].x = (s32)shape.m_xy[82];
    point[55].x = (s32)shape.m_xy[84];
    point[56].x = (s32)shape.m_xy[86];
    point[57].x = (s32)shape.m_xy[88];
    point[58].x = (s32)shape.m_xy[90];
    point[59].x = (s32)shape.m_xy[92];
    point[60].x = (s32)shape.m_xy[94];
    point[61].x = (s32)shape.m_xy[134];
    point[63].x = (s32)shape.m_xy[136];
    point[62].x = (s32)shape.m_xy[138];
    point[64].x = (s32)shape.m_xy[96];
    point[65].x = (s32)shape.m_xy[98];
    point[66].x = (s32)shape.m_xy[100];
    point[67].x = (s32)shape.m_xy[102];
    point[68].x = (s32)shape.m_xy[104];
    point[69].x = (s32)shape.m_xy[106];
    point[70].x = (s32)shape.m_xy[108];
    point[71].x = (s32)shape.m_xy[110];
    point[72].x = (s32)shape.m_xy[112];
    point[73].x = (s32)shape.m_xy[114];
    point[74].x = (s32)shape.m_xy[116];
    point[75].x = (s32)shape.m_xy[118];
    point[76].x = (s32)shape.m_xy[120];
    point[77].x = (s32)shape.m_xy[122];
    point[78].x = (s32)shape.m_xy[124];
    point[79].x = (s32)shape.m_xy[126];
    point[80].x = (s32)shape.m_xy[128];
    point[81].x = (s32)shape.m_xy[130];
    point[82].x = (s32)shape.m_xy[132];
    point[6].y = (s32)shape.m_xy[1];
    point[7].y = (s32)shape.m_xy[3];
    point[8].y = (s32)shape.m_xy[5];
    point[9].y = (s32)shape.m_xy[7];
    point[10].y = (s32)shape.m_xy[9];
    point[11].y = (s32)shape.m_xy[11];
    point[12].y = (s32)shape.m_xy[13];
    point[13].y = (s32)shape.m_xy[15];
    point[14].y = (s32)shape.m_xy[17];
    point[15].y = (s32)shape.m_xy[19];
    point[16].y = (s32)shape.m_xy[21];
    point[17].y = (s32)shape.m_xy[23];
    point[18].y = (s32)shape.m_xy[25];
    point[19].y = (s32)shape.m_xy[27];
    point[20].y = (s32)shape.m_xy[29];
    point[22].y = (s32)shape.m_xy[31];
    point[23].y = (s32)shape.m_xy[33];
    point[24].y = (s32)shape.m_xy[35];
    point[25].y = (s32)shape.m_xy[37];
    point[26].y = (s32)shape.m_xy[39];
    point[27].y = (s32)shape.m_xy[41];
    point[28].y = (s32)shape.m_xy[43];
    point[29].y = (s32)shape.m_xy[45];
    point[30].y = (s32)shape.m_xy[47];
    point[31].y = (s32)shape.m_xy[49];
    point[32].y = (s32)shape.m_xy[51];
    double * h0 = shape.m_xy;
    point[33].y = (s32)h0[53];
    point[34].y = (s32)shape.m_xy[55];
    point[35].y = (s32)shape.m_xy[141];
    point[36].y = (s32)shape.m_xy[57];
    point[37].y = (s32)shape.m_xy[143];
    point[38].y = (s32)shape.m_xy[59];
    point[39].y = (s32)shape.m_xy[145];
    point[40].y = (s32)shape.m_xy[61];
    point[41].y = (s32)shape.m_xy[147];
    point[42].y = (s32)shape.m_xy[65];
    point[45].y = (s32)shape.m_xy[151];
    point[44].y = (s32)shape.m_xy[67];
    point[43].y = (s32)shape.m_xy[149];
    point[46].y = (s32)shape.m_xy[69];
    point[49].y = (s32)shape.m_xy[155];
    point[48].y = (s32)shape.m_xy[71];
    point[47].y = (s32)shape.m_xy[153];
    point[50].y = (s32)shape.m_xy[75];
    point[51].y = (s32)shape.m_xy[77];
    point[52].y = (s32)shape.m_xy[79];
    point[53].y = (s32)shape.m_xy[81];
    point[54].y = (s32)shape.m_xy[83];
    point[55].y = (s32)shape.m_xy[85];
    point[56].y = (s32)shape.m_xy[87];
    point[57].y = (s32)shape.m_xy[89];
    point[58].y = (s32)shape.m_xy[91];
    point[59].y = (s32)shape.m_xy[93];
    point[60].y = (s32)shape.m_xy[95];
    point[61].y = (s32)shape.m_xy[135];
    point[63].y = (s32)shape.m_xy[137];
    point[62].y = (s32)shape.m_xy[139];
    point[64].y = (s32)shape.m_xy[97];
    point[65].y = (s32)shape.m_xy[99];
    point[66].y = (s32)shape.m_xy[101];
    point[67].y = (s32)shape.m_xy[103];
    point[68].y = (s32)shape.m_xy[105];
    point[69].y = (s32)shape.m_xy[107];
    point[70].y = (s32)shape.m_xy[109];
    point[71].y = (s32)shape.m_xy[111];
    point[72].y = (s32)shape.m_xy[113];
    point[73].y = (s32)shape.m_xy[115];
    point[74].y = (s32)shape.m_xy[117];
    point[75].y = (s32)shape.m_xy[119];
    point[76].y = (s32)shape.m_xy[121];
    point[77].y = (s32)shape.m_xy[123];
    point[78].y = (s32)shape.m_xy[125];
    point[79].y = (s32)shape.m_xy[127];
    point[80].y = (s32)shape.m_xy[129];
    point[81].y = (s32)shape.m_xy[131];
    point[82].y = (s32)shape.m_xy[133];
    face->eye[0].x = point[4].x;
    face->eye[0].y = point[4].y;
    face->eye[1].x = point[5].x;
    face->eye[1].y = point[5].y;
    face->flags |= 0x10;
    if (closeEyes) {
        if (eye[0].m_flag == 1) {
            point[35].x = point[41].x = (point[35].x + point[41].x) / 2;
            point[35].y = point[41].y = (point[35].y + point[41].y) / 2;
            point[36].x = point[40].x = (point[36].x + point[40].x) / 2;
            point[36].y = point[40].y = (point[36].y + point[40].y) / 2;
            point[37].x = point[39].x = (point[37].x + point[39].x) / 2;
            point[37].y = point[39].y = (point[37].y + point[39].y) / 2;
        }
        if (eye[1].m_flag == 1) {
            point[43].x = point[49].x = (point[43].x + point[49].x) / 2;
            point[43].y = point[49].y = (point[43].y + point[49].y) / 2;
            point[44].x = point[48].x = (point[44].x + point[48].x) / 2;
            point[44].y = point[48].y = (point[44].y + point[48].y) / 2;
            point[45].x = point[47].x = (point[45].x + point[47].x) / 2;
            point[45].y = point[47].y = (point[45].y + point[47].y) / 2;
        }
    }
    return 0;
}
