
/* ==== FUN_004022ac @ 004022ac ==== 
 * signature: undefined4 __cdecl FUN_004022ac(int * param_1)
 * body: 004022ac-0040231b
 */

undefined4 __cdecl FUN_004022ac(int *param_1)

{
  int iVar1;
  undefined4 local_70 [9];
  undefined4 local_4c;
  
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  FUN_00402812(param_1);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_lock_surface___0042ce80);
  }
  return local_4c;
}


