
/* ==== FUN_004461d0 @ 004461d0 ==== 
 * signature: undefined __cdecl FUN_004461d0(int param_1)
 * body: 004461d0-00446235
 */

void __cdecl FUN_004461d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xb0;
  *(undefined4 *)(DAT_004e6030 + 0x1c + iVar2) = *(undefined4 *)(DAT_004e6030 + 0x18 + iVar2);
  iVar1 = DAT_004e6030 + iVar2;
  iVar2 = DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar2) * 0xa9;
  iVar2 = FUN_0044a3d0(&DAT_004e7478,*(int *)(iVar1 + 0x1c),*(float *)(iVar2 + 0x50),
                       *(undefined4 *)(iVar2 + 0x54),*(float *)(iVar2 + 0x58));
  *(int *)(iVar1 + 0x18) = iVar2;
  return;
}


