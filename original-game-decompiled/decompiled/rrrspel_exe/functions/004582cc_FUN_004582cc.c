
/* ==== FUN_004582cc @ 004582cc ==== 
 * signature: undefined __cdecl FUN_004582cc(int param_1, int param_2)
 * body: 004582cc-00458449
 */

void __cdecl FUN_004582cc(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  
  if ((param_1 < 0) || (iVar2 = FUN_00459360(0x50d070), iVar2 < param_1)) {
    FUN_00465b80(s__s__d____Illegal_src_texturenumb_0049e1c0);
  }
  if ((param_2 < 0) || (iVar2 = FUN_00459360(0x50d070), iVar2 < param_2)) {
    FUN_00465b80(s__s__d____Illegal_dest_texturenum_0049e204);
  }
  bVar1 = FUN_00462a2a(0x50d1c0);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    iVar2 = FUN_004533a0(&DAT_0050d070,param_1);
    if (*(int *)(iVar2 + 0x44) == 1) {
      iVar2 = FUN_004533a0(&DAT_0050d070,0);
      uVar3 = *(undefined4 *)(iVar2 + 0xc);
      iVar2 = FUN_004533a0(&DAT_0050d070,0);
      iVar2 = (**(code **)(**(int **)(iVar2 + 0x10) + 0x14))(*(int **)(iVar2 + 0x10),uVar3);
      if (iVar2 != 0) {
        FUN_0045e410(iVar2);
        FUN_00465b80(s__s__d____D3DError_get_texturehan_0049e26c);
      }
    }
    else {
      iVar2 = FUN_004533a0(&DAT_0050d070,param_1);
      uVar3 = *(undefined4 *)(iVar2 + 0xc);
      iVar2 = FUN_004533a0(&DAT_0050d070,param_2);
      iVar2 = (**(code **)(**(int **)(iVar2 + 0x10) + 0x14))(*(int **)(iVar2 + 0x10),uVar3);
      if (iVar2 != 0) {
        FUN_0045e410(iVar2);
        FUN_00465b80(s__s__d____D3DError_get_texturehan_0049e2bc);
      }
    }
  }
  return;
}


