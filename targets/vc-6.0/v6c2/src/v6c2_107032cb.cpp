// 0x107032cb OPEN flags=/O2 /Gr /Ow size=226
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SymCmpSym in the debug symbols of a later release of this program.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; bool f4; char unk5; short unk6; S2 *f8; long unkc; unsigned short f10; short unk12; int unk14; int unk18; int f1c; int f20; int f24; };
struct S2 { S3 *f0; };
struct S3 { int unk0[10]; int f28; };
int fn_10703053(short, short);

int fn_107032cb(S1 *p1, S1 *p2)
{
    unsigned short v0;
    unsigned short v1;

    if (p1 != p2) {
        if (!p1) {
L:
            return -1;
        }
        if (!p2) {
            return 1;
        }
        if (p1->f4 == 3) {
            return p2->f4 != 3 ? -1 : (unsigned int)p1->f1c < (unsigned int)p2->f1c ? -1 : 1;
        }
        if (p2->f4 == 3) {
            return 1;
        }
        if ((p1->f4 == 6) || (p2->f4 == 6)) {
            goto L;
        }
        if (p1->f24 != p2->f24) {
            return (((p1->f24 >= p2->f24) - 1) & -2) + 1;
        }
        if (p1->f20 != p2->f20) {
            return (((p1->f20 >= p2->f20) - 1) & -2) + 1;
        }
        v0 = p2->f10;
        if (!fn_10703053(v1 = p1->f10, v0)) {
            return (unsigned short)v1 < v0 ? -1 : 1;
        }
        if (p1->f8->f0->f28 == p2->f8->f0->f28) {
            return 0;
        }
        return (unsigned int)p1->f8->f0->f28 < (unsigned int)p2->f8->f0->f28 ? -1 : 1;
    }
    return 0;
}
