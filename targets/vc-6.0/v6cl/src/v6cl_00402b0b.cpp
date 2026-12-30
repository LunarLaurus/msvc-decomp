// 0x00402b0b MATCH flags=/O1 /MD size=393
#include <mbstring.h>
#include <string.h>

struct Option { unsigned char flags; char uses; Option *next; int unk8; char *name; char *value; void *text; };
struct State { Option *a; Option *b; };

extern "C" State *g_0040b020;
extern "C" char g_004073e4[], g_00407468[], g_00407464[], g_00407454[], g_00407460[], g_0040745c[], g_00407458[], g_0040b228[];
extern "C" Option *fn_004014a5(const char *, const char *, const char *, int);
extern "C" Option *fn_00402114(State *, Option *, Option **);
extern "C" void fn_00405fae(void *);
extern "C" char *fn_00405fc1(const char *);
extern "C" void fn_00402039(Option *);
extern "C" void fn_00405ec2(int, ...);
extern "C" char *fn_00402f9f(char *, char *, char *);
extern "C" void fn_00401780(State *, Option *);

extern "C" void fn_00402b0b(Option *o)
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
        a = fn_004014a5(g_00407468, g_004073e4, name, 4);
        b = fn_004014a5(g_00407464, g_004073e4, name, 0);
        oldA = fn_00402114(g_0040b020, a, 0);
        oldB = fn_00402114(g_0040b020, b, 0);
        if (!oldA) {
            fn_00405fae(a->value);
            a->value = fn_00405fc1(letters);
            oldA = a;
        } else {
            letters = oldA->value;
            fn_00402039(a);
        }
        if (!oldB) {
            oldB = b;
            fn_00405fae(oldB->value);
            oldB->value = fn_00405fc1(g_00407454);
        } else
            fn_00402039(b);
        strcpy(g_0040b228, oldB->value);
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
                fn_00405ec2(4015, g_00407460, letters + 1);
        }
        fn_00402f9f(code ? g_0040745c : g_00407458, g_0040b228, 0);
        fn_00405fae(oldB->value);
        oldB->value = fn_00405fc1(g_0040b228);
        fn_00401780(g_0040b020, oldA);
        fn_00401780(g_0040b020, oldB);
        *o->value = 0;
    }
}
