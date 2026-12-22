
/* ==== FUN_0043c1f0 @ 0043c1f0 ==== 
 * signature: undefined __cdecl FUN_0043c1f0(int param_1)
 * body: 0043c1f0-0043c34f
 */

void __cdecl FUN_0043c1f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EDI;
  
  iVar1 = FUN_00479e00(&DAT_00508a70,s_racer_5_004b70c4);
  iVar1 = FUN_004650a0(0,0,0,0,0,0,iVar1,0,0,FUN_0042fb30,0,0,unaff_EDI);
  FUN_00436860(iVar1,s_POLITIE_SIRENE_004b70cc);
  FUN_004652e0(iVar1,0,0,0,0,1200.0,0.2,4.0,1.0);
  FUN_004682d0(iVar1);
  iVar2 = iVar1 * 0xc4;
  *(undefined4 *)(iVar2 + 0x40 + DAT_00509728) = 1;
  *(undefined4 *)(iVar2 + 0x3c + DAT_00509728) = 0;
  *(code **)(iVar2 + 0x50 + DAT_00509728) = FUN_00416610;
  if ((param_1 < 0) || (DAT_00508a20 <= param_1)) {
    FUN_00483730((byte *)s__s___d__Path_does_not_exist__Pat_004b710c);
  }
  (&DAT_00504c5c)[param_1 * 0xd0] = iVar1;
  return;
}


