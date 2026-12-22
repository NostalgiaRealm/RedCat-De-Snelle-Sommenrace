
/* ==== FUN_00429c68 @ 00429c68 ==== 
 * signature: undefined __cdecl FUN_00429c68(int * param_1, int param_2)
 * body: 00429c68-00429cd5
 */

void __cdecl FUN_00429c68(int *param_1,int param_2)

{
  int iVar1;
  uint local_c;
  uint local_8;
  
  local_c = FUN_00429ba6(param_1,param_2);
  local_8 = local_c;
  FUN_00427602(param_1);
  iVar1 = (**(code **)(*param_1 + 0x74))(param_1,8,&local_c);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____could_not_set_color_key_0046a9f0);
  }
  return;
}


