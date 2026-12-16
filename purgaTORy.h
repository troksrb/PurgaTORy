/* purgaTORy */

#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>

#define  purgaTORy_PROXY      "127.0.0.1"
#define  purgaTORy_PROXY_PORT  9050

typedef unsigned char int8;
typedef unsigned short int int16;
typedef unsigned int int32;

struct req {
    int8 vn;
    int8 cd;
    int16 dstpor;
    int32 dstip;
    unsigned char userid[8];
};

struct response 