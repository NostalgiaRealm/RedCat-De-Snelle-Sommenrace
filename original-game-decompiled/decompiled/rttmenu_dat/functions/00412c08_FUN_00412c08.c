
/* ==== FUN_00412c08 @ 00412c08 ==== 
 * signature: undefined __stdcall FUN_00412c08(void)
 * body: 00412c08-00412e37
 */

void FUN_00412c08(void)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  int local_64;
  byte local_60 [76];
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  DAT_004720b8 = (DAT_00463cbc * 200) / DAT_00463cb8;
  FUN_00423b10((byte *)s__s__d____Creating_requester_surf_0045b95c);
  DAT_004720bc = (int *)FUN_004245d0(200,DAT_004720b8);
  if (DAT_004720bc == (int *)0x0) {
    FUN_00423d00((byte *)s__s__d____Error_creating_requeste_0045b9b8);
  }
  DAT_004720c0 = DAT_00463cb8 / 2 + -100;
  DAT_004720c4 = DAT_00463cbc / 2 - DAT_004720b8 / 2;
  FUN_00423b10((byte *)s__s__d____Saving_background_0045ba18);
  FUN_00427d40(DAT_004734ac,DAT_004720bc,DAT_004720c0,DAT_004720c4,DAT_004720c0 + 200,
               DAT_004720c4 + DAT_004720b8,0);
  FUN_00423b10((byte *)s__s__d____Clearing_surface_0045ba68);
  local_14 = 4;
  FUN_00408b8a(DAT_004720c0,DAT_004720c4,200,DAT_004720b8,0x7b0fe,0);
  FUN_00408b8a(DAT_004720c0 + 4,DAT_004720c4 + 4,0xc0,DAT_004720b8 + -8,0x3d1106,0);
  FUN_00423b10((byte *)s__s__d____Drawing_text_0045bab8);
  pbVar2 = (byte *)s_Plaats_de_cd_rom_in_de_cd_romspe_0045bad0;
  pbVar3 = local_60;
  for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pbVar3 = *(undefined4 *)pbVar2;
    pbVar2 = pbVar2 + 4;
    pbVar3 = pbVar3 + 4;
  }
  *pbVar3 = *pbVar2;
  FUN_00418872(&local_10,&local_64,0xc0,(char *)local_60);
  local_c = DAT_004720c4 + 4 + ((DAT_004720b8 + -8) - local_64) / 2;
  local_8 = DAT_004720c0 + 4 + (0xc0 - local_10) / 2;
  FUN_00418150(0,local_8,local_c,0xc0,local_60);
  FUN_00423b10((byte *)s__s__d____Done_drawing_text_0045bb50);
  return;
}


