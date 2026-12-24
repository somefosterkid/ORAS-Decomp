//@flags: fpreg
#include "Mtx33.h"

// three copies of one function; the body matches only written out in the function itself
//! DllKawaigari:0x0001FB80 _ZN5Mtx338MultiplyERKS_S1_
void Mtx33::Multiply(const Mtx33 &a, const Mtx33 &b) {
    Mtx33 r;
    s32 sum;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            sum = 0;
            for (int k = 0; k < 3; k++)
                sum += Mtx33Mul(a.m[i][k], b.m[k][j]);
            r.m[i][j] = sum;
        }
    }
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            m[i][j] = r.m[i][j];
}

//! DllKawaigari:0x000208FC _ZN5Mtx339Multiply2ERKS_S1_
void Mtx33::Multiply2(const Mtx33 &a, const Mtx33 &b) {
    Mtx33 r;
    s32 sum;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            sum = 0;
            for (int k = 0; k < 3; k++)
                sum += Mtx33Mul(a.m[i][k], b.m[k][j]);
            r.m[i][j] = sum;
        }
    }
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            m[i][j] = r.m[i][j];
}

//! DllKawaigari:0x00021E88 _ZN5Mtx339Multiply3ERKS_S1_
void Mtx33::Multiply3(const Mtx33 &a, const Mtx33 &b) {
    Mtx33 r;
    s32 sum;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            sum = 0;
            for (int k = 0; k < 3; k++)
                sum += Mtx33Mul(a.m[i][k], b.m[k][j]);
            r.m[i][j] = sum;
        }
    }
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            m[i][j] = r.m[i][j];
}
