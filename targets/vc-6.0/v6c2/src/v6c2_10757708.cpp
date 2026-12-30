// 0x10757708 OPEN flags=/O2 /Gr /Ow /Zp1 size=179
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int f28; int unk2c; short unk30; S2 *f32; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int f0; S3 *f4; int f8; };
struct S4 { int unk0; unsigned char f4; char unk5; short unk6; int unk8[10]; char unk30; unsigned char f31; short unk32; short unk34; unsigned int f36_0 : 12; unsigned int f36_12 : 1; unsigned int f36_13 : 1; unsigned int f36_14 : 1; unsigned int f36_15 : 17; short unk3a; int unk3c[13]; short unk70; char unk72; unsigned int f73_0 : 5; unsigned int f73_5 : 1; unsigned int f73_6 : 26; };
S4 *fn_10740e7b(int);
char fn_107417d4(S4 *);
S4 *fn_107838e4(S4 *);
S2 *fn_10783ec5(int);

int fn_10757708(S1 *p1)
{
    S2 *v2;
    S3 *v3;
    S4 *v7;

    if (!((p1->f4 != 1) || !(p1->f14 & 0x480))) {
        if (!(v2 = p1->f32)) {
            p1->f32 = v2 = fn_10783ec5(p1->f28);
        }
        for (v3 = v2->f4; v3 != 0; v3 = v3->f4) {
            if (v3->f0 == 2) {
                if (!(v7 = fn_10740e7b(v3->f8))) {
                    return 0;
                }
                if (!((v7->f4 != 4) && (v7->f4 != 1)) && v7->f36_12) {
                    v7 = fn_107838e4(v7);
                    goto L1075776a;
                }
L1075776a:
                if ((v7->f31 & 4) == 4) {
                    goto L10757732;
                }
                v7->f31 |= 4;
                if (!fn_10757708((S1 *)v7)) {
                    v7->f31 &= 0xfb;
                    return 0;
                }
                v7->f31 &= 0xfb;
                fn_107417d4(v7);
                if ((v7->f4 != 4) || (!v7->f36_14 || v7->f36_12)) {
                    goto L10757732;
                }
                v7->f73_5 = 1;
            }
L10757732:
            ;
        }
    }
    return 1;
}
