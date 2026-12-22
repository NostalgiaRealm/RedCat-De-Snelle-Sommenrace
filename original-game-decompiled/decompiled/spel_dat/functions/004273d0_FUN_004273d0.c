
/* ==== FUN_004273d0 @ 004273d0 ==== 
 * signature: undefined __stdcall FUN_004273d0(void)
 * body: 004273d0-00427438
 */

void FUN_004273d0(void)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte local_208 [260];
  byte local_104 [260];
  
  iVar1 = FUN_0043b090(0x20);
  FUN_0048b4e0(&DAT_00500c5c + iVar1 * 0x100);
  FUN_0048b520(s__RRRDATA_004b080c);
  FUN_00483530((byte *)s_init_fileio_004b0818);
  pbVar2 = FUN_0048b610(local_208,(byte *)s_Resource_img_004afc25);
  pbVar3 = FUN_0048b610(local_104,(byte *)s_Resource_ind_004afc15);
  FUN_0048adc0((LPCSTR)pbVar3,(LPCSTR)pbVar2);
  return;
}


