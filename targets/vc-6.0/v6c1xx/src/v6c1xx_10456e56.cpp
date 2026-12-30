// 0x10456e56 OPEN flags=/O2 size=106
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S4 *f0; char fn_10456e56(int, S2 *, S3 *, int, int); int fn_10456ec0(int, S1 *, int, int, int); };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual int vf4(void); virtual int vf5(void); };
int fn_10488dd4(int);
extern "C" __declspec(dllimport) int PDBExportValidateInterface(int);

char S1::fn_10456e56(int p1, S2 *p2, S3 *p3, int p4, int p5)
{
    if (!PDBExportValidateInterface(0x13092b6)) {
        fn_10488dd4(0x386);
    }
    if (!(char)this->fn_10456ec0(p1, this, 0, p4, p5)) {
        return 0;
    }
    p2->f0 = this->f0 ? this->f0->vf4() : 0;
    p3->f0 = !this->f0 ? 0 : this->f0->vf5();
    return 1;
}
