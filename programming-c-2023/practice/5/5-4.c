#define P 5
#define Q 6
#define R 10

#if !((P+Q>R) && (P+R>Q) && (Q+R>P))
#error the lengths P, Q, R cannot be used to form a triangle
#endif