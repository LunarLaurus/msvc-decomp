// 0x1049a480 MATCH flags=/O2 size=127
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { S2 *f0; int unk4[132]; S5 *f214; void fn_1049a480(int, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S3 *f1c; int fn_10499d96(int, int); };
struct S3 { S4 *f0; };
struct S4 { int f0; S4 *f4; };
struct S5 { S6 *f0; };
struct S6 { S7 *f0; S6 *f4; };
struct S7 { int unk0; int unk4; int unk8; int unkc; S8 *f10; };
struct S8 { S2 *f0; };

void S1::fn_1049a480(int p1, int p2, int p3)
{
    S2 *v3;
    S3 *v1;
    S4 *v2;
    S5 *v6;
    S4 *v14;
    S6 *v16;

    if (v1 = this->f0->f1c) {
        for (v2 = v1->f0; v2 != 0; v2 = v2->f4) {
            if (v2->f0 == p1) {
                goto L1049a4ae;
            }
        }
        v2 = 0;
L1049a4ae:
        if (v2) {
            this->f0->fn_10499d96(p2, p3);
        }
    }
    if (v6 = this->f214) {
        v16 = v6->f0;
        do {
            if ((v3 = v16->f0->f10->f0)->f1c) {
                for (v14 = v3->f1c->f0; v14 != 0; v14 = v14->f4) {
                    if (v14->f0 == p1) {
                        goto L1049a4e6;
                    }
                }
                v14 = 0;
L1049a4e6:
                if (!v14) {
                    goto L1049a4f1;
                }
                v3->fn_10499d96(p2, p3);
            }
L1049a4f1:
            v16 = v16->f4;
        } while (v16 != 0);
    }
}
