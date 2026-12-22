
/* ==== FUN_0046fbd0 @ 0046fbd0 ==== 
 * signature: undefined __cdecl FUN_0046fbd0(undefined4 param_1, char * param_2, int param_3, uint param_4, int param_5)
 * body: 0046fbd0-0046fc34
 */

void __cdecl FUN_0046fbd0(undefined4 param_1,char *param_2,int param_3,uint param_4,int param_5)

{
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      FUN_0046f9c0(param_1,param_2,param_4);
      return;
    }
    FUN_0046fac0(param_1,param_2,param_4,param_5);
    return;
  }
  FUN_0046f880(param_1,param_2,param_4,param_5);
  return;
}


