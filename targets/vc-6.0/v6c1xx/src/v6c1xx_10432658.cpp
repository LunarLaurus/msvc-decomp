// 0x10432658 OPEN flags=/O2 size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; S3 *f8; int unkc[10]; int f34; int unk38; unsigned char f3c; void fn_10432658(S2 *); };
struct S2 { unsigned short f0; };
struct S3 { unsigned char f0; };
extern unsigned char g_104326ac[];
int fn_10488c94(int, int);

void S1::fn_10432658(S2 *p1)
{
    int v0;

    if (this->f4 != 0) {
        switch (this->f8->f0 & 0x8f) {
        case 0x82:
            v0 = 0x210;
            goto L10483a34;
        case 0x83:
            v0 = 0xea;
            goto L10483a34;
        case 0x80:
            v0 = 0x211;
            goto L10483a34;
        case 0x8a:
            v0 = 0x27c;
            goto L10483a34;
        default:
            return;
        }
L10483a34:
        fn_10488c94(v0, this->f34);
        p1->f0 = 0x82;
        this->f3c |= 1;
    }
}
