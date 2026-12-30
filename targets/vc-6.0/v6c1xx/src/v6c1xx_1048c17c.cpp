// 0x1048c17c MATCH flags=/O2 size=74
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S4 *f0; };
struct S2 { int unk0[75]; unsigned int f12c; int fn_1048c17c(int, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual int vf11(int, S1 *); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(int, int); };
extern S3 *g_104d27ec;
int fn_10473e7e(int, int);
int fn_1048c025(void);

int S2::fn_1048c17c(int p1, int p2)
{
    S1 *v1;
    int v2;
    int v0 = fn_10473e7e(p1, p2);

    this->f12c = v0;
    return g_104d27ec->vf11(v0, v1 = (S1 *)((int)this + 0x124)) && ((v2 = v1->f0->vf3(0, 0)) != 0) ? v2 : fn_1048c025();
}
