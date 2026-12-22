
/* ==== FUN_00427371 @ 00427371 ==== 
 * signature: undefined4 __cdecl FUN_00427371(int * param_1, undefined4 * param_2)
 * body: 00427371-004273eb
 */

undefined4 __cdecl FUN_00427371(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_70 [4];
  undefined4 local_60;
  undefined4 local_4c;
  
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  FUN_00427602(param_1);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____could_not_lock_surface___00469620);
  }
  *param_2 = local_60;
  return local_4c;
}


