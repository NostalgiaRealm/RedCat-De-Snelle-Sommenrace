
/* ==== FUN_004328b0 @ 004328b0 ==== 
 * signature: undefined4 __cdecl FUN_004328b0(int param_1)
 * body: 004328b0-004329a5
 */

undefined4 __cdecl FUN_004328b0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  FUN_00461040(s_Handling_init_cop_path_type_00490b98);
  iVar4 = FUN_00403b00(param_1);
  if (iVar4 == 0) {
    iVar4 = (&DAT_004da6fc)[param_1 * 0xd0];
    iVar5 = FUN_00433080(param_1);
    uVar1 = *(undefined4 *)(&DAT_004da3dc + iVar5 * 0x340);
    iVar5 = FUN_00433080(param_1);
    uVar2 = *(undefined4 *)(&DAT_004da3e0 + iVar5 * 0x340);
    iVar5 = FUN_00433080(param_1);
    uVar3 = *(undefined4 *)(&DAT_004da3e4 + iVar5 * 0x340);
    iVar5 = DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar4 * 0xb0) * 0xa9;
    *(undefined4 *)(iVar5 + 0x50) = uVar1;
    *(undefined4 *)(iVar5 + 0x54) = uVar2;
    *(undefined4 *)(iVar5 + 0x58) = uVar3;
    *(undefined4 *)(DAT_004de6c8 + 0x34 + iVar4 * 0xb0) = 1;
    FUN_0040ffa0(iVar4,1);
    FUN_004039f0(iVar4,param_1);
  }
  return 1;
}


