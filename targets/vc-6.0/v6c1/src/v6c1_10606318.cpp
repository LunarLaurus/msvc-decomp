// 0x10606318 OPEN flags=/O2 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int unk0; S3 *f4; int unk8[128]; unsigned char f208; void fn_10606318(void); };
struct S3 { virtual char vf0(void); };
int fn_1064258b(int);

void S2::fn_10606318(void)
{
    if (this->f4->vf0()) {
        if ((int)this->f4 != ((int *)this)[this->f208 + 2]) {
            fn_1064258b(0x1fa);
            return;
        }
        ((S1 *)((int)this + this->f208 * 4 + 8))->f0 = 0;
        this->f208--;
    }
}
