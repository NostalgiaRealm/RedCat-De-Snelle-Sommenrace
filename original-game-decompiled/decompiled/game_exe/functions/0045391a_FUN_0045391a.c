
/* ==== FUN_0045391a @ 0045391a ==== 
 * signature: undefined __cdecl FUN_0045391a(int param_1, int param_2)
 * body: 0045391a-00453a97
 */

void __cdecl FUN_0045391a(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  
  if ((param_1 < 0) || (iVar2 = FUN_00453b50(0x505708), iVar2 < param_1)) {
    FUN_004611f0(s__s__d____Illegal_src_texturenumb_00496b08);
  }
  if ((param_2 < 0) || (iVar2 = FUN_00453b50(0x505708), iVar2 < param_2)) {
    FUN_004611f0(s__s__d____Illegal_dest_texturenum_00496b4c);
  }
  bVar1 = FUN_0045f0ea(0x505848);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    iVar2 = FUN_0044ebf0(&DAT_00505708,param_1);
    if (*(int *)(iVar2 + 0x44) == 1) {
      iVar2 = FUN_0044ebf0(&DAT_00505708,0);
      uVar3 = *(undefined4 *)(iVar2 + 0xc);
      iVar2 = FUN_0044ebf0(&DAT_00505708,0);
      iVar2 = (**(code **)(**(int **)(iVar2 + 0x10) + 0x14))(*(int **)(iVar2 + 0x10),uVar3);
      if (iVar2 != 0) {
        FUN_004599b0(iVar2);
        FUN_004611f0(s__s__d____D3DError_get_texturehan_00496bb4);
      }
    }
    else {
      iVar2 = FUN_0044ebf0(&DAT_00505708,param_1);
      uVar3 = *(undefined4 *)(iVar2 + 0xc);
      iVar2 = FUN_0044ebf0(&DAT_00505708,param_2);
      iVar2 = (**(code **)(**(int **)(iVar2 + 0x10) + 0x14))(*(int **)(iVar2 + 0x10),uVar3);
      if (iVar2 != 0) {
        FUN_004599b0(iVar2);
        FUN_004611f0(s__s__d____D3DError_get_texturehan_00496c04);
      }
    }
  }
  return;
}


