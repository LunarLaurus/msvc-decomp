// 0x1048c06e MATCH flags=/O2 size=148
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; S1 *f4; S3 *f8; int unkc; int unk10; int unk14; int f18; };
struct S2 { int unk0; S5 *f4; };
struct S3 { S4 *f0; };
struct S4 { char f0; };
struct S5 { int unk0; S5 *f4; };
extern unsigned int g_104cc45c;

S1 *fn_1048c06e(int p1, S1 *p2, S2 *p3)
{
    char v4;
    char v5;

    if (p2 && (p2->f0 != g_104cc45c)) {
        do {
            if ((v5 = *(char *)((char *)p2 - 8)) != 0x10) {
                if ((v5 == 7) || (v5 == 6) || ((v5 == 0x11) || (v5 == 8) || (v5 == 0x19))) {
                    goto L1048c0db;
                }
                if (v5 != 0x18) {
                    goto L1048c0d6;
                }
                if (((v4 = p2->f8->f0->f0) == 0x10) || (v4 == 7)) {
                    goto L1048c0db;
                }
                if (v4 != 6) {
                    if (v4 == 0x11) {
                        goto L1048c0db;
                    }
                    if (v4 != 8) {
                        if (v4 == 0x19) {
                            goto L1048c0db;
                        }
L1048c0d6:
                        if (v5 != 4) {
                            goto L1048c0ef;
                        }
                    }
                }
            }
L1048c0db:
            if (p3->f4) {
                p3->f4 = p3->f4->f4;
            }
        } while ((p2 = p2->f4) != 0);
L1048c0ef:
        if (p2 && (p1 == p2->f18)) {
            return p2;
        }
    }
    return p2 = 0;
}
