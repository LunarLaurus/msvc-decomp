// 0x1048d3a7 OPEN flags=/O2 size=322
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { S4 *f0; };
struct S2 { int unk0[67]; char unk10c; unsigned char f10d; short unk10e; };
struct S3 { int unk0; int unk4; int f8; int fc; int unk10[90]; S6 *f178; S7 *f17c; int unk180; int unk184; int unk188; S4 *f18c; int unk190; S4 *f194; int fn_1048d3a7(int, int); int fn_1048da95(S4 *, S5 *); int fn_1048dd58(S4 *); int fn_1048e656(void); };
struct S4 { virtual int vf0(void); };
struct S5 { int f0; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual int vf11(S2 *, S1 *); };
struct S7 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual int vf11(S2 *, int); };
extern int g_104caeb8;
extern int g_104caec0;
int fn_10473ce4(int);
extern "C" __declspec(dllimport) int _snprintf(S2 *, int, int, int);

int S3::fn_1048d3a7(int p1, int p2)
{
    S4 *v4;
    S4 *v3;
    S1 *v1;
    S5 loc276;
    S2 loc272;

    _snprintf(&loc272, 0x10e, (int)&g_104caec0, fn_10473ce4(p2));
    loc272.f10d = 0;
    if (!this->f178->vf11((S2 *)&g_104caeb8, (S1 *)((int)this + 0x188)) || !this->f178->vf11(&loc272, v1 = (S1 *)((int)this + 0x190))) {
        return 0;
    }
    if (this->f8 != 0) {
        goto L1048d42d;
    }
    if (this->fc) {
L1048d42d:
        if (!this->f17c->vf11((S2 *)&g_104caeb8, 0x18c + (int)this) || !this->f17c->vf11(&loc272, (int)this + 0x194)) {
            return 0;
        }
    }
    if (this->fc) {
        for (v3 = this->f18c; 1; v3 = ((S1 *)((int)this + 0x188))->f0) {
            if (!this->fc) {
                v4 = v1->f0;
                goto L1048d47e;
            }
            v4 = this->f194;
L1048d47e:
            if (v3->vf0()) {
                if (!this->fn_1048da95(v3, &loc276)) {
                    return 0;
                }
                if (!loc276.f0 || !v4->vf0()) {
                    return this->fn_1048e656() != 0;
                }
                if (!this->fn_1048dd58(v4)) {
                    return 0;
                }
            }
            return this->fn_1048e656() != 0;
L1048d4d1:
            ;
        }
        goto L1048d47e;
    }
    goto L1048d4d1;
}
