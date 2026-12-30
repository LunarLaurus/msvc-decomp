// 0x1049a4ff OPEN flags=/O2 size=77
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; S3 *f4; S5 *fn_1049a4ff(S2 *a); };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { S3 *f4; char f8; virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual S4 *v3(int, int); };
struct S4 { S5 *fn_1040d2a9(int); };
struct S5 { S2 *f0; S3 *f4; };

S5 *S1::fn_1049a4ff(S2 *a)
{
    S3 *v0;
    S4 *v1;
    S5 *v2;
    S3 *v3;

    v0 = this->f4;
    do {
        if (!v0->f8) {
            v1 = v0->v3(a->f8, 2);
            if (v1) {
                v2 = v1->fn_1040d2a9(0);
                if (v2) {
                    if (v2->f0 == a) {
                        if (v2->f4 != v0) {
                            v2->f4 = v0;
                            return v2;
                        }
                        return v2;
                    }
                }
            }
        }
        v3 = v0->f4;
        v0 = v3;
    } while (v0);
    return 0;
}
