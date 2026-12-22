
/* ==== FUN_004273ec @ 004273ec ==== 
 * signature: undefined4 __cdecl FUN_004273ec(int * param_1, undefined4 * param_2)
 * body: 004273ec-00427466
 */

undefined4 __cdecl FUN_004273ec(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_70 [4];
  undefined4 local_60;
  undefined4 local_4c;
  
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  FUN_004275e1(param_1);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____could_not_lock_surface___00469654);
  }
  *param_2 = local_60;
  return local_4c;
}


