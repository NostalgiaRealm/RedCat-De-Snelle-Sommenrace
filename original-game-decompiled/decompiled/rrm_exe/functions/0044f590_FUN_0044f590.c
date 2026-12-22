
/* ==== FUN_0044f590 @ 0044f590 ==== 
 * signature: int __cdecl FUN_0044f590(short * param_1)
 * body: 0044f590-0044f5ac
 */

int __cdecl FUN_0044f590(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (psVar2 = psVar2 + 1, sVar1 != 0) {
    sVar1 = *psVar2;
  }
  return ((int)psVar2 - (int)param_1 >> 1) + -1;
}


