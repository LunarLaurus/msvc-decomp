// 0x10645dba OPEN flags=/O2 size=322
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0[67]; char unk10c; unsigned char f10d; short unk10e; };
struct S2 { S4 *f0; };
struct S3 { int unk0; int unk4; int f8; int fc; int unk10[90]; S6 *f178; S7 *f17c; int unk180; int unk184; int unk188; S4 *f18c; int unk190; S4 *f194; int fn_10645dba(int, int); int fn_106464a8(S4 *, S5 *); int fn_1064676b(S4 *); int fn_10646ccd(void); };
struct S4 { virtual int vf0(void); };
struct S5 { int f0; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual int vf11(S1 *, S2 *); };
struct S7 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual int vf11(S1 *, int); };
extern int g_1065b1a8;
extern int g_1065b1b0;
int fn_10634eef(int);
extern "C" __declspec(dllimport) int _snprintf(S1 *, int, int, int);

int S3::fn_10645dba(int p1, int p2)
{
    S4 *v2;
    S5 loc276;
    S4 *v1;
    S1 loc272;

    _snprintf(&loc272, 0x10e, (int)&g_1065b1b0, fn_10634eef(p2));
    loc272.f10d = 0;
    if (!(!this->f178->vf11((S1 *)&g_1065b1a8, (S2 *)((int)this + 0x188)) || !this->f178->vf11(&loc272, (S2 *)((int)this + 0x190)))) {
        if ((this->f8 == 0) && !this->fc) {
            goto L10645e7a;
        }
        if (this->f17c->vf11((S1 *)&g_1065b1a8, (int)this + 0x18c)) {
            if (!this->f17c->vf11(&loc272, (int)this + 0x194)) {
                return 0;
            }
L10645e7a:
            v1 = !this->fc ? ((S2 *)((int)this + 0x188))->f0 : this->f18c;
            v2 = this->fc ? this->f194 : ((S2 *)((int)this + 0x190))->f0;
            if (v1->vf0()) {
                if (!this->fn_106464a8(v1, &loc276)) {
                    return 0;
                }
                if (!loc276.f0 || !v2->vf0()) {
                    return this->fn_10646ccd() != 0;
                }
                if (!this->fn_1064676b(v2)) {
                    return 0;
                }
            }
            return this->fn_10646ccd() != 0;
        }
    }
    return 0;
}
