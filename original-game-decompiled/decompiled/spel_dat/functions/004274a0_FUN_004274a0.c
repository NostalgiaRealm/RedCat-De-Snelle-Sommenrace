
/* ==== FUN_004274a0 @ 004274a0 ==== 
 * signature: undefined __stdcall FUN_004274a0(void)
 * body: 004274a0-0042751d
 */

void FUN_004274a0(void)

{
  int unaff_retaddr;
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  switch(DAT_004afbf0) {
  case 0:
  case 1:
  case 2:
  case 5:
    FUN_00485ca0(s_Pallow_pcx_004afc41,1,unaff_retaddr);
    pcVar3 = s_loading_lowres_pallet__s_004b0868;
    break;
  case 3:
  case 4:
    FUN_00485ca0(s_Palhigh_pcx_004afc51,1,unaff_retaddr);
    pcVar3 = s_loading_hires_pallet__s_004b0884;
    break;
  default:
    goto switchD_004274aa_default;
  }
  FUN_00483530((byte *)pcVar3);
switchD_004274aa_default:
  pcVar3 = s_Locking_Pallette_004b08a0;
  FUN_00483530((byte *)s_Locking_Pallette_004b08a0);
  iVar2 = 0;
  iVar1 = DAT_00535d10;
  FUN_00485a40(DAT_00535d10,0,0xff,(int)pcVar3);
  FUN_00485bc0(DAT_00535d10,0,0xff,0x40,1,iVar1,iVar2);
  return;
}


