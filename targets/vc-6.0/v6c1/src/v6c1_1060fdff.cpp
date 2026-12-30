// 0x1060fdff OPEN flags=/O2 size=28
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S2 *f0; S3 *f4; int fn_1060fdff(int a, char b); };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual int v3(int); };
struct S3 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual int v3(int); };

int S1::fn_1060fdff(int a, char b)
{
    if (!(b)) {
        return this->f4->v3(a);
    }
    return this->f0->v3(a);
}
