
/* ==== FUN_00427eee @ 00427eee ==== 
 * signature: undefined __cdecl FUN_00427eee(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 00427eee-00427f6e
 */

void __cdecl FUN_00427eee(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 6;
  FUN_004275e1(param_1);
  iVar1 = (**(code **)(*param_1 + 0x58))(param_1,&local_70);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____could_not_get_desc_of_s_00469b7c);
  }
  *param_2 = local_64;
  *param_3 = local_68;
  return;
}


