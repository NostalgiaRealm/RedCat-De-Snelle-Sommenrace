
/* ==== FUN_00426dc0 @ 00426dc0 ==== 
 * signature: undefined __stdcall FUN_00426dc0(void)
 * body: 00426dc0-00426e37
 */

void FUN_00426dc0(void)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte local_208 [260];
  byte local_104 [260];
  
  iVar1 = FUN_00432330(0x20);
  FUN_0046d640(&DAT_004de044 + iVar1 * 0x100);
  FUN_0046d680(s__RRRDATA_00492584);
  FUN_004659d0(s_init_fileio_00492590);
  pbVar2 = FUN_0046d780(local_208,(byte *)s_Resource_img_0049199d);
  pbVar3 = FUN_0046d780(local_104,(byte *)s_Resource_ind_0049198d);
  FUN_0046cf00((LPCSTR)pbVar3,(LPCSTR)pbVar2);
  return;
}


