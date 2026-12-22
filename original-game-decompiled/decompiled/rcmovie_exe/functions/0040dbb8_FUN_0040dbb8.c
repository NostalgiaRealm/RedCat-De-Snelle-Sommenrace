
/* ==== FUN_0040dbb8 @ 0040dbb8 ==== 
 * signature: undefined __cdecl FUN_0040dbb8(int * param_1, int param_2)
 * body: 0040dbb8-0040dc25
 */

void __cdecl FUN_0040dbb8(int *param_1,int param_2)

{
  int iVar1;
  uint local_c;
  uint local_8;
  
  local_c = FUN_0040daf6(param_1,param_2);
  local_8 = local_c;
  FUN_00402812(param_1);
  iVar1 = (**(code **)(*param_1 + 0x74))(param_1,8,&local_c);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_set_color_key_00432570);
  }
  return;
}


