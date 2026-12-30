// 0x00402633 MATCH flags=/O1 /MD size=412
#include <mbstring.h>
#include <string.h>

struct Option { unsigned char flags; char uses; Option *next; int unk8; char *name; char *value; void *text; };
struct State { Option *a; Option *b; };

extern "C" State *g_00409020;
extern "C" char g_00406200[], g_0040627c[], g_00406278[], g_00406268[], g_00406274[], g_00406270[], g_0040626c[], g_004091b8[];
extern "C" Option *fn_00401392(const char *, const char *, const char *, int);
extern "C" Option *fn_00401ed0(State *, Option *, Option **);
extern "C" void fn_004054b2(void *);
extern "C" char *fn_004054c5(const char *);
extern "C" void fn_00401e35(Option *);
extern "C" void fn_004053ba(int, ...);
extern "C" char *fn_00402af4(char *, char *, char *);
extern "C" void fn_00401664(State *, Option *);

extern "C" void fn_00402633(Option *o)
{
    char *name;
    char *letters;
    char *p;
    Option *a;
    Option *b;
    Option *oldA;
    Option *oldB;
    int bad;
    int code;

    name = o->value;
    if (*name) {
        letters = (char *)_mbschr((unsigned char *)name, ' ');
        if (letters)
            *letters++ = 0;
        a = fn_00401392(g_0040627c, g_00406200, name, 4);
        b = fn_00401392(g_00406278, g_00406200, name, 0);
        oldA = fn_00401ed0(g_00409020, a, 0);
        oldB = fn_00401ed0(g_00409020, b, 0);
        if (!oldA) {
            fn_004054b2(a->value);
            a->value = fn_004054c5(letters);
            oldA = a;
        } else {
            letters = oldA->value;
            fn_00401e35(a);
        }
        if (!oldB) {
            oldB = b;
            fn_004054b2(oldB->value);
            oldB->value = fn_004054c5(g_00406268);
        } else
            fn_00401e35(b);
        strcpy(g_004091b8, oldB->value);
        code = 0;
        if (letters) {
            bad = 0;
            for (p = letters; *p; p++) {
                switch ((unsigned char)*p) {
                case 'a':
                case 'b':
                case 's':
                    break;
                case 'c':
                    code = 1;
                    break;
                default:
                    bad = 1;
                }
            }
            if (bad)
                fn_004053ba(4015, g_00406274, letters + 1);
        }
        fn_00402af4(code ? g_00406270 : g_0040626c, g_004091b8, 0);
        fn_004054b2(oldB->value);
        oldB->value = fn_004054c5(g_004091b8);
        fn_00401664(g_00409020, oldA);
        fn_00401664(g_00409020, oldB);
        *o->value = 0;
    }
}
