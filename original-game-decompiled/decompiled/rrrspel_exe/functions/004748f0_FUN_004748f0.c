
/* ==== FUN_004748f0 @ 004748f0 ==== 
 * signature: undefined __cdecl FUN_004748f0(undefined4 param_1, char * param_2, int param_3, uint param_4, int param_5)
 * body: 004748f0-00474954
 */

void __cdecl FUN_004748f0(undefined4 param_1,char *param_2,int param_3,uint param_4,int param_5)

{
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      FUN_004746e0(param_1,param_2,param_4);
      return;
    }
    FUN_004747e0(param_1,param_2,param_4,param_5);
    return;
  }
  FUN_004745a0(param_1,param_2,param_4,param_5);
  return;
}


