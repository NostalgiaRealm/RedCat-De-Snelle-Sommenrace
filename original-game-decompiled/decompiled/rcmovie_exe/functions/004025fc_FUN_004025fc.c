
/* ==== FUN_004025fc @ 004025fc ==== 
 * signature: undefined4 __cdecl FUN_004025fc(int * param_1, undefined4 * param_2)
 * body: 004025fc-00402676
 */

undefined4 __cdecl FUN_004025fc(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_70 [4];
  undefined4 local_60;
  undefined4 local_4c;
  
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  FUN_004027f1(param_1);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_lock_surface___0042cff4);
  }
  *param_2 = local_60;
  return local_4c;
}


