
/* ==== FUN_0042710c @ 0042710c ==== 
 * signature: undefined4 __cdecl FUN_0042710c(int * param_1)
 * body: 0042710c-0042717b
 */

undefined4 __cdecl FUN_0042710c(int *param_1)

{
  int iVar1;
  undefined4 local_70 [9];
  undefined4 local_4c;
  
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  FUN_004275e1(param_1);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____could_not_lock_surface___00469514);
  }
  return local_4c;
}


