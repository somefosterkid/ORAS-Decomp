//@flags: fpreg
//! 0x00467C48 sub_main_00467C48
#include "types.h"
#include "main/QrEncoder.h"

extern "C" {
int sub_001D3540(int version, int *totalCodewords);
bool sub_main_001D35C4(int version, int level, QrEcInfo *out);
void sub_main_001027F0(char *dst, const char *format, ...);
int sub_main_001C32F0(int version, int mode, int length);
int sub_main_001C3238(int version, int mode);
extern char data_005AB0B0[];
}

extern "C" bool sub_main_00467C48(QrEncoder *self, const QrRequest *req, int *outCount, int *outVersion, int mode) {
    int mode_c = mode;
    int total = 0;
    int count;
    int version;
    int level;
    switch (req->ecLevel) {
    case 1:
        level = 0;
        break;
    case 2:
        level = 3;
        break;
    case 3:
        level = 2;
        break;
    default:
        level = 1;
        break;
    }
    QrEcInfo ec;
    int capacity;
    if (req->version == 0) {
        sub_001D3540(40, &total);
        sub_main_001D35C4(40, level, &ec);
        capacity = total - ec.ecCodewords;
        int bits = sub_main_001C32F0(40, mode_c, req->length);
        if (capacity > (bits + 7) / 8) {
            count = 1;
            version = 40;
            for (int v = 39; v > 0; v--) {
                sub_001D3540(v, &total);
                sub_main_001D35C4(v, level, &ec);
                if (bits > (total - ec.ecCodewords) * 8) {
                    break;
                }
                version = v;
            }
        } else {
            int dataBits = bits - sub_main_001C3238(40, mode_c) - 4;
            capacity -= (sub_main_001C3238(40, mode_c) + 31) / 8;
            count = (capacity + (dataBits + 7) / 8 - 1) / capacity;
            if (mode_c == 8) {
                int perSymbol = capacity * 8 / 13;
                dataBits /= 13;
                count = (dataBits + perSymbol - 1) / perSymbol;
            }
            if (count > 16) {
                sub_main_001027F0(self->errorText, "%s", "...""...""B");
                return false;
            }
            version = 40;
            int need = (dataBits + count - 1) / count;
            for (int v = 39; v > 0; v--) {
                sub_001D3540(v, &total);
                sub_main_001D35C4(v, level, &ec);
                if (total - ec.ecCodewords - (sub_main_001C3238(v, mode_c) + 31) / 8 < need) {
                    break;
                }
                version = v;
            }
        }
        *outCount = count;
        *outVersion = version;
        return true;
    } else {
        sub_001D3540(req->version, &total);
        sub_main_001D35C4(req->version, level, &ec);
        capacity = total - ec.ecCodewords;
        if (capacity < 1) {
            sub_main_001027F0(self->errorText, "%s", "...""...""B");
            return false;
        }
    }
    int mode_s = mode_c;
    int bits = sub_main_001C32F0(req->version, mode_s, req->length);
    if (capacity > (bits + 7) / 8) {
        *outCount = 1;
        return true;
    }
    int ccBits = sub_main_001C3238(req->version, mode_s);
    int capacity_c = capacity;
    QrEncoder * self_in = self;
    int dataBytes = (bits - ccBits - 4 + 7) / 8;
    int perSymbol = capacity_c - (ccBits + 31) / 8;
    count = (perSymbol + dataBytes - 1) / perSymbol;
    if (count <= 16) {
        *outCount = count;
        return true;
    }
    sub_main_001027F0(self_in->errorText, "%s\n%s", "...""...""B", data_005AB0B0);
    return false;
}
