//@flags: fpreg
//! DllKawaigari:0x000267AC sub_DllKawaigari_000267AC
//! DllKawaigari:0x000292A0 sub_DllKawaigari_000292A0
#include "types.h"

// Pokemon-Amie patch scores: weighted sums over a 16x16 luma patch whose rows are 64 bytes apart.
// The weights are symmetric under transpose and 180-degree rotation, so the pixels that share a
// weight are summed first (raster order) and multiplied once. The second scorer is the first one
// on the horizontally mirrored patch.

// Score of the patch as seen.
extern "C" int sub_DllKawaigari_000267AC(const u8 (*img)[64])
{
    int score = 0;
    score += (img[0][14] + img[1][15] + img[14][0] + img[15][1]) * -33;
    score += (img[0][15] + img[15][0]) * -37;
    score += (img[0][0] + img[15][15]) * -41;
    score += (img[0][12] + img[3][15] + img[12][0] + img[15][3]) * 49;
    score += (img[1][13] + img[2][14] + img[13][1] + img[14][2]) * -52;
    score += (img[0][2] + img[2][0] + img[13][15] + img[15][13]) * 57;
    score += (img[1][1] + img[14][14]) * 58;
    score += (img[1][14] + img[14][1]) * -59;
    score += (img[0][10] + img[5][15] + img[10][0] + img[15][5]) * 64;
    score += (img[0][4] + img[4][0] + img[11][15] + img[15][11]) * 70;
    score += (img[1][11] + img[4][14] + img[11][1] + img[14][4]) * 71;
    score += (img[0][8] + img[2][12] + img[3][13] + img[7][15] + img[8][0] + img[12][2] + img[13][3] + img[15][7]) * -75;
    score += (- img[0][6] + img[1][3] + img[3][1] - img[6][0] - img[9][15] + img[12][14] + img[14][12] - img[15][9]) * 77;
    score += (img[0][11] + img[2][2] + img[4][15] + img[11][0] + img[13][13] + img[15][4]) * 80;
    score += (img[1][9] + img[6][14] + img[9][1] + img[14][6]) * 87;
    score += (img[2][13] + img[13][2]) * -89;
    score += (img[0][3] + img[3][0] + img[12][15] + img[15][12]) * 90;
    score += (img[1][5] + img[5][1] + img[10][14] + img[14][10]) * -91;
    score += (img[1][7] + img[7][1] + img[8][14] + img[14][8]) * -95;
    score += (img[1][2] + img[2][1] + img[2][10] + img[5][13] + img[10][2] + img[13][5] + img[13][14] + img[14][13]) * 97;
    score += (img[2][4] + img[4][2] + img[11][13] + img[13][11]) * -101;
    score += (img[3][11] + img[4][12] + img[11][3] + img[12][4]) * -102;
    score += (img[3][3] + img[12][12]) * -104;
    score += (img[0][7] + img[7][0] + img[8][15] + img[15][8]) * -109;
    score += (img[2][8] + img[7][13] + img[8][2] + img[13][7]) * 110;
    score += (img[2][6] + img[6][2] + img[9][13] + img[13][9]) * -112;
    score += (img[1][10] + img[5][14] + img[10][1] + img[14][5]) * 113;
    score += (img[3][9] + img[6][12] + img[9][3] + img[12][6]) * 123;
    score += (img[3][5] + img[5][3] + img[10][12] + img[12][10]) * -125;
    score += (img[3][12] + img[12][3]) * -126;
    score += (img[4][4] + img[11][11]) * -129;
    score += (img[4][10] + img[5][11] + img[10][4] + img[11][5]) * -130;
    score += (img[3][7] + img[7][3] + img[8][12] + img[12][8]) * 131;
    score += (img[1][6] + img[6][1] + img[9][14] + img[14][9]) * -133;
    score += (img[4][6] + img[4][8] + img[6][4] + img[7][11] + img[8][4] + img[9][11] + img[11][7] + img[11][9]) * 145;
    score += (img[2][9] + img[6][13] + img[9][2] + img[13][6]) * 148;
    score += (img[5][5] + img[10][10]) * 150;
    score += (img[2][5] + img[5][2] + img[10][13] + img[13][10]) * -153;
    score += (img[5][9] + img[6][10] + img[9][5] + img[10][6]) * -154;
    score += (img[5][7] + img[7][5] + img[8][10] + img[10][8]) * 161;
    score += (img[3][4] + img[4][3] + img[11][12] + img[12][11]) * -164;
    score += (img[4][11] + img[11][4]) * -165;
    score += (img[6][6] + img[9][9]) * 167;
    score += (img[6][8] + img[7][9] + img[8][6] + img[9][7]) * -170;
    score += (img[7][7] + img[8][8]) * -176;
    score += (img[3][8] + img[7][12] + img[8][3] + img[12][7]) * 182;
    score += (img[5][10] + img[10][5]) * -203;
    score += (img[4][7] + img[7][4] + img[8][11] + img[11][8]) * 209;
    score += (img[5][6] + img[6][5] + img[9][10] + img[10][9]) * 223;
    score += (img[6][9] + img[9][6]) * -233;
    score += (img[7][8] + img[8][7]) * -249;
    return score;
}

// Same weights, columns mirrored (column c reads 15 - c).
extern "C" int sub_DllKawaigari_000292A0(const u8 (*img)[64])
{
    int score = 0;
    score += (img[0][1] + img[1][0] + img[14][15] + img[15][14]) * -33;
    score += (img[0][0] + img[15][15]) * -37;
    score += (img[0][15] + img[15][0]) * -41;
    score += (img[0][3] + img[3][0] + img[12][15] + img[15][12]) * 49;
    score += (img[1][2] + img[2][1] + img[13][14] + img[14][13]) * -52;
    score += (img[0][13] + img[2][15] + img[13][0] + img[15][2]) * 57;
    score += (img[1][14] + img[14][1]) * 58;
    score += (img[1][1] + img[14][14]) * -59;
    score += (img[0][5] + img[5][0] + img[10][15] + img[15][10]) * 64;
    score += (img[0][11] + img[4][15] + img[11][0] + img[15][4]) * 70;
    score += (img[1][4] + img[4][1] + img[11][14] + img[14][11]) * 71;
    score += (img[0][7] + img[2][3] + img[3][2] + img[7][0] + img[8][15] + img[12][13] + img[13][12] + img[15][8]) * -75;
    score += (- img[0][9] + img[1][12] + img[3][14] - img[6][15] - img[9][0] + img[12][1] + img[14][3] - img[15][6]) * 77;
    score += (img[0][4] + img[2][13] + img[4][0] + img[11][15] + img[13][2] + img[15][11]) * 80;
    score += (img[1][6] + img[6][1] + img[9][14] + img[14][9]) * 87;
    score += (img[2][2] + img[13][13]) * -89;
    score += (img[0][12] + img[3][15] + img[12][0] + img[15][3]) * 90;
    score += (img[1][10] + img[5][14] + img[10][1] + img[14][5]) * -91;
    score += (img[1][8] + img[7][14] + img[8][1] + img[14][7]) * -95;
    score += (img[1][13] + img[2][5] + img[2][14] + img[5][2] + img[10][13] + img[13][1] + img[13][10] + img[14][2]) * 97;
    score += (img[2][11] + img[4][13] + img[11][2] + img[13][4]) * -101;
    score += (img[3][4] + img[4][3] + img[11][12] + img[12][11]) * -102;
    score += (img[3][12] + img[12][3]) * -104;
    score += (img[0][8] + img[7][15] + img[8][0] + img[15][7]) * -109;
    score += (img[2][7] + img[7][2] + img[8][13] + img[13][8]) * 110;
    score += (img[2][9] + img[6][13] + img[9][2] + img[13][6]) * -112;
    score += (img[1][5] + img[5][1] + img[10][14] + img[14][10]) * 113;
    score += (img[3][6] + img[6][3] + img[9][12] + img[12][9]) * 123;
    score += (img[3][10] + img[5][12] + img[10][3] + img[12][5]) * -125;
    score += (img[3][3] + img[12][12]) * -126;
    score += (img[4][11] + img[11][4]) * -129;
    score += (img[4][5] + img[5][4] + img[10][11] + img[11][10]) * -130;
    score += (img[3][8] + img[7][12] + img[8][3] + img[12][7]) * 131;
    score += (img[1][9] + img[6][14] + img[9][1] + img[14][6]) * -133;
    score += (img[4][7] + img[4][9] + img[6][11] + img[7][4] + img[8][11] + img[9][4] + img[11][6] + img[11][8]) * 145;
    score += (img[2][6] + img[6][2] + img[9][13] + img[13][9]) * 148;
    score += (img[5][10] + img[10][5]) * 150;
    score += (img[2][10] + img[5][13] + img[10][2] + img[13][5]) * -153;
    score += (img[5][6] + img[6][5] + img[9][10] + img[10][9]) * -154;
    score += (img[5][8] + img[7][10] + img[8][5] + img[10][7]) * 161;
    score += (img[3][11] + img[4][12] + img[11][3] + img[12][4]) * -164;
    score += (img[4][4] + img[11][11]) * -165;
    score += (img[6][9] + img[9][6]) * 167;
    score += (img[6][7] + img[7][6] + img[8][9] + img[9][8]) * -170;
    score += (img[7][8] + img[8][7]) * -176;
    score += (img[3][7] + img[7][3] + img[8][12] + img[12][8]) * 182;
    score += (img[5][5] + img[10][10]) * -203;
    score += (img[4][8] + img[7][11] + img[8][4] + img[11][7]) * 209;
    score += (img[5][9] + img[6][10] + img[9][5] + img[10][6]) * 223;
    score += (img[6][6] + img[9][9]) * -233;
    score += (img[7][7] + img[8][8]) * -249;
    return score;
}
