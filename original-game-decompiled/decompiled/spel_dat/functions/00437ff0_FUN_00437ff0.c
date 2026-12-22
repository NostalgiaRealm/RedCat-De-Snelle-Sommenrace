
/* ==== FUN_00437ff0 @ 00437ff0 ==== 
 * signature: undefined4 __cdecl FUN_00437ff0(int param_1)
 * body: 00437ff0-0043806d
 */

undefined4 __cdecl FUN_00437ff0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00437400(param_1);
  uVar2 = *(undefined4 *)(param_1 * 0xc4 + 0xc + DAT_00509728);
  iVar1 = FUN_00445aa0(&DAT_00508f90,param_1);
  FUN_00445830(&DAT_00508f90,iVar1,uVar2);
  iVar1 = FUN_00445aa0(&DAT_00508f90,param_1);
  FUN_00445810(&DAT_00508f90,iVar1);
  FUN_004749d0(DAT_005304e8 + *(int *)(param_1 * 0xc4 + 0xc + DAT_00509728) * 0xa9);
  return 1;
}


