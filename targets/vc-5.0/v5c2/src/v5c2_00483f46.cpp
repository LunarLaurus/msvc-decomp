// 0x00483f46 MATCH flags=/O2 /Gr /Ow size=392
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
typedef struct S13 S13;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; int f4; unsigned char f8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; unsigned short f10; short unk12; int unk14; S5 *f18; S8 *f1c; };
struct S5 { S5 *f0; int unk4; unsigned char f8; char unk9; short fa; int unkc; int unk10; S6 *f14; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; S7 *f14; };
struct S7 { int unk0; int f4; };
struct S8 { int unk0; int unk4; unsigned char f8; char unk9; unsigned short fa; int unkc; int unk10; S13 *f14; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S10 { int f0; };
struct S11 { int unk0; int unk4; char f8; };
struct S12 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S13 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_0048e004;
extern unsigned short g_0048e008;
extern S9 *g_00497f2c;
S5 *fn_004022b4(S4 *, S5 *, int);
S11 *fn_0040249c(S4 *, S10 *);
S9 *fn_0040d4e8(int);
S12 *fn_0041a2d2(int, short, S5 *, int, int, S7 *);
unsigned int fn_0041a565(void);
int fn_00457a55(int, int);
void fn_00401462(void);

void fn_00483f46(S1 *p1)
{
    S9 *v0;
    S4 *v3;
    S5 *v16;
    S10 loc4;
    S7 *v9;

    for (v3 = p1->f8->f0->f1c; v3 != 0; v3 = v3->f0) {
        if (v3->f9_0 && (v3->f8 != 0xd)) {
            if ((v3->f8 == 0x11) || !(v16 = v3->f18)) {
                goto L004840bc;
            }
            do {
                if (!(((v16->fa & 0xf000) != 0x4000) || !((1 << v16->f8) & 6)) && (v9 = v16->f14->f14)) {
                    if (v3->f4 != 0x130) {
                        if (v3->f4 != 0x135) {
                            if (!v3->f1c || (((v3->f1c->fa & 0xf000) != 0x4000) || !((1 << v3->f1c->f8) & 6))) {
                                goto L00484008;
                            }
                            if (v3->f1c->f14->f14 != 0) {
                                goto L004840b2;
                            }
                        }
                    }
L00484008:
                    switch (v9->f4) {
                    default:
                        goto L00484028;
                    case 0x131:
                    case 0x135:
                    case 0x158:
                        goto L004840b2;
                    }
L00484028:
                    if (v3->f4 == 0x130) {
                        if (fn_0040249c(v3, &loc4)->f8 == 0x11) {
                            goto L004840b2;
                        }
                    }
                    if (!((v0 = g_00497f2c) != 0)) {
                        g_00497f2c = v0 = fn_0040d4e8(fn_0041a565());
                    }
                    if (v3->f10) {
                        g_0048e008 = v3->f10;
                        g_0048e004 = p1->f24 + v3->f10;
                    }
                    v16 = fn_004022b4(v3, v16, fn_0041a2d2(0x14c, v16->fa, v16, fn_00457a55(0x12a, v0->f18), (int)fn_00401462, v9)->f1c);
                }
L004840b2:
                v16 = v16->f0;
            } while (v16 != 0);
        }
L004840bc:
        ;
    }
}
