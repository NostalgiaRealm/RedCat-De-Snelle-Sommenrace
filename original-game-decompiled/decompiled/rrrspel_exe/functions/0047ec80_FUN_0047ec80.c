
/* ==== FUN_0047ec80 @ 0047ec80 ==== 
 * signature: undefined __cdecl FUN_0047ec80(uint * param_1, uint * param_2)
 * body: 0047ec80-0047ece7
 */

void __cdecl FUN_0047ec80(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0047ec50(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0047ec50(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_0047ec50(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_0047ec50(param_1[2],param_2[2],param_1 + 2);
  return;
}


