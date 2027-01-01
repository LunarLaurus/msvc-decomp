// 0x10711d85 OPEN flags=/O2 /Gr /Ow size=205
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; unsigned char f4; char unk5; short unk6; int unk8; int unkc; unsigned short f10; short unk12; int unk14; int unk18; int unk1c; int unk20; int unk24; S2 *f28; long unk2c; int unk30; S1 *f34; };
struct S2 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; int f18; int f1c; };
int fn_10701bcd(int, int, int, int);
int fn_10701c99(int, short, S1 *, int);
int fn_10701dd3(int, short, int, int, int, int);
int fn_10701ed1(S2 *);
int fn_10702c32(int, short, S1 *);
void fn_10702120(void);

int fn_10711d85(S1 *p1, int p2, int p3)
{
    unsigned short v2;
    int v3;

    if (p1->f4 == 0xd) {
        return fn_10701dd3(0x163, 0x1004, fn_10701c99(0x149, 0x1004, p1, p2), p1->f28->f8 == 7 ? fn_10701bcd(0x1004, p2, p1->f28->f18, p1->f28->f1c) : fn_10701ed1(p1->f28), (int)fn_10702120, p3);
    }
    if (p1->f34 != 0) {
        p1 = p1->f34;
    }
    v2 = p1->f10 != 0x3004 ? p1->f10 : 0x1004;
    if ((p1->f4 != 3) && (p1->f4 != 4)) {
        if (p1->f4 == 5) {
            goto L10711e06;
        }
        if (p1->f4 != 6) {
            v3 = 0x14b;
            goto L10711e0b;
        }
    }
L10711e06:
    v3 = 0x14a;
L10711e0b:
    return fn_10701dd3(0x163, v2, fn_10701c99(0x149, v2, p1, p2), fn_10702c32(v3, v2, p1), (int)fn_10702120, p3);
}
