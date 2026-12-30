// 0x107958ef MATCH flags=/O2 /Gr /Ow size=392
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
struct S5 { S5 *f0; int unk4; unsigned char f8; char unk9; unsigned short fa; int unkc; int unk10; S6 *f14; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; S7 *f14; };
struct S7 { int unk0; int f4; };
struct S8 { int unk0; int unk4; unsigned char f8; char unk9; unsigned short fa; int unkc; int unk10; S13 *f14; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S10 { int f0; };
struct S11 { int unk0; int unk4; unsigned char f8; };
struct S12 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned int f1c; };
struct S13 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned int f14; };
extern int g_107ac354;
extern unsigned short g_107ac360;
extern S9 *g_107ae24c;
S5 *fn_10702130(S4 *, S5 *, int);
S11 *fn_107034c5(S4 *, S10 *);
int fn_10703ea3(void);
S9 *fn_10703ece(int);
S12 *fn_1070b338(int, short, S5 *, int, int, S7 *);
int fn_10755f3c(int, int);
void fn_107023ea(void);

void fn_107958ef(S1 *p1)
{
    S9 *v0;
    S4 *v3;
    S6 *v8;
    S5 *v16;
    S10 loc4;
    S7 *v9;

    for (v3 = p1->f8->f0->f1c; v3 != 0; v3 = v3->f0) {
        if (v3->f9_0) {
            if ((v3->f8 == 0xe) || (v3->f8 == 0x12) || !(v16 = v3->f18)) {
                goto L10795a65;
            }
            do {
                if (!(((v16->fa & 0xf000) != 0x4000) || !((1 << v16->f8) & 6)) && (v9 = (v8 = v16->f14)->f14)) {
                    if ((v3->f4 != 0x15a) && (v3->f4 != 0x15f)) {
                        if (!v3->f1c || ((v3->f1c->fa & 0xf000) != 0x4000) || !((1 << v3->f1c->f8) & 6)) {
                            goto L107959b1;
                        }
                        if (v3->f1c->f14->f14 != 0) {
                            goto L10795a5b;
                        }
                    }
L107959b1:
                    switch (v9->f4) {
                    default:
                        goto L107959d1;
                    case 0x15b:
                    case 0x15f:
                    case 0x184:
                        goto L10795a5b;
                    }
L107959d1:
                    if (v3->f4 != 0x15a) {
                        goto L107959ea;
                    }
                    if (fn_107034c5(v3, &loc4)->f8 != 0x12) {
L107959ea:
                        if ((v0 = g_107ae24c) == 0) {
                            g_107ae24c = v0 = fn_10703ece(fn_10703ea3());
                        }
                        if (v3->f10) {
                            g_107ac360 = v3->f10;
                            g_107ac354 = v3->f10 + p1->f24;
                        }
                        v16 = fn_10702130(v3, v16, fn_1070b338(0x178, v16->fa, v16, fn_10755f3c(0x154, v0->f18), (int)fn_107023ea, v9)->f1c);
                    }
                }
L10795a5b:
                v16 = v16->f0;
            } while (v16 != 0);
        }
L10795a65:
        ;
    }
}
