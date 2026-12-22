
/* ==== FUN_0043806e @ 0043806e ==== 
 * signature: undefined4 __cdecl FUN_0043806e(int param_1)
 * body: 0043806e-004380cc
 */

undefined4 __cdecl FUN_0043806e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00437400(param_1);
  uVar2 = *(undefined4 *)(DAT_00509728 + 0xc + param_1 * 0xc4);
  iVar1 = FUN_00445aa0(&DAT_00508f90,param_1);
  FUN_00445830(&DAT_00508f90,iVar1,uVar2);
  iVar1 = FUN_00445aa0(&DAT_00508f90,param_1);
  FUN_00445810(&DAT_00508f90,iVar1);
  FUN_00436a00(param_1);
  return 1;
}


