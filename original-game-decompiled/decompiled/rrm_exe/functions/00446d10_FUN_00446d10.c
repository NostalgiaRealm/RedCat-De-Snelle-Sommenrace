
/* ==== FUN_00446d10 @ 00446d10 ==== 
 * signature: undefined4 __stdcall FUN_00446d10(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 00446d10-00446dab
 */

undefined4 FUN_00446d10(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0045a68b;
  local_c = ExceptionList;
  piVar3 = (int *)0x0;
  if (param_2 != 0) {
    return 0x80040110;
  }
  ExceptionList = &local_c;
  FUN_00449d60(s_CREATING_NAMESPACE_00473e84);
  puVar1 = operator_new(100);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    piVar3 = FUN_0044bd30(puVar1);
  }
  local_4 = 0xffffffff;
  (**(code **)(*piVar3 + 4))(piVar3);
  uVar2 = (**(code **)*piVar3)(piVar3,puVar1,param_3);
  (**(code **)(*piVar3 + 8))(piVar3);
  ExceptionList = puVar1;
  return uVar2;
}


