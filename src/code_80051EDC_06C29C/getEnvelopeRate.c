#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to _getRate in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to _getRate in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _getRate in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern double D_80009450,D_80009458,D_80009460,D_80009468,D_80009470,D_80009478,D_80009480,D_80009488,D_80009490,D_80009498;
extern double D_80009410[8];
#define FREXP(v, eptr) ({ double value = (v); double absvalue; *(eptr) = 0; if (value != 0.0) { absvalue = (value > 0.0) ? value : -value; for (; absvalue >= D_80009460; absvalue *= D_80009468) ++*(eptr); for (; absvalue < D_80009470; absvalue += absvalue) --*(eptr); value = (value > 0.0) ? absvalue : -absvalue; } value; })
/* Turns a start/end pair spread over `steps` frames into a per-frame rate: the ratio
 * end/start is raised to 1/steps with a table-based log/exp approximation. The fractional
 * part of the result is written to *fracOut. With no steps, the rate is either the
 * maximum (start <= end) or zero. */
s32 getEnvelopeRate(double startValue,double endValue,s32 steps,u16 *fracOut){
double table[8],mantissa,base,result,invSteps; s32 exponent; s32 power; s16 whole;
invSteps=D_80009450/(double)steps;
if(!steps){if(startValue<=endValue){*fracOut=-1;return 32767;}*fracOut=0;return 0;}
if(endValue<D_80009450)endValue=D_80009450;
if(startValue<=0.0)startValue=D_80009450;
__builtin_memcpy(table,D_80009410,64);
power=(s32)(invSteps*D_80009458);mantissa=FREXP(endValue/startValue,&exponent);
base=(table[(s32)(mantissa*D_80009478)-8]+(double)exponent)*D_80009480/D_80009488;result=D_80009490;base+=result;
while(power){if(power&1)result*=base;power>>=1;base*=base;}
result*=result;result*=result;result*=result;whole=(s16)(s32)result;*fracOut=(s16)(s32)((result-(double)(float)whole)*D_80009498);return whole;
}
