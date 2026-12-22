
/* ==== FUN_00426830 @ 00426830 ==== 
 * signature: undefined __stdcall FUN_00426830(void)
 * body: 00426830-004268a7
 */

void FUN_00426830(void)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte local_208 [260];
  byte local_104 [260];
  
  iVar1 = FUN_00431930(0x20);
  FUN_00468cb0(&DAT_004d690c + iVar1 * 0x100);
  FUN_00468cf0(s__DATA_0048b4b4);
  FUN_00461040(s_init_fileio_0048b4bc);
  pbVar2 = FUN_00468df0(local_208,(byte *)s_Resource_img_0048a8cd);
  pbVar3 = FUN_00468df0(local_104,(byte *)s_Resource_ind_0048a8bd);
  FUN_00468570((LPCSTR)pbVar3,(LPCSTR)pbVar2);
  return;
}


