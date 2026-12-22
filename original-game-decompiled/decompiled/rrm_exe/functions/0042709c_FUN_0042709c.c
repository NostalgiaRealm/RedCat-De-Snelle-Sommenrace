
/* ==== FUN_0042709c @ 0042709c ==== 
 * signature: undefined4 __cdecl FUN_0042709c(int * param_1)
 * body: 0042709c-0042710b
 */

undefined4 __cdecl FUN_0042709c(int *param_1)

{
  int iVar1;
  undefined4 local_70 [9];
  undefined4 local_4c;
  
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  FUN_00427602(param_1);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____could_not_lock_surface___004694e0);
  }
  return local_4c;
}


