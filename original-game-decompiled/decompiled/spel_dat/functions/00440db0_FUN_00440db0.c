
/* ==== FUN_00440db0 @ 00440db0 ==== 
 * signature: undefined __cdecl FUN_00440db0(int param_1)
 * body: 00440db0-00440f00
 */

void __cdecl FUN_00440db0(int param_1)

{
  int iVar1;
  undefined4 unaff_ESI;
  char local_24 [12];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_0048fc95();
  FUN_00490062(local_24,(byte *)s_VEH_0_d_004b802c);
  iVar1 = FUN_00479e00(&DAT_00508a70,local_24);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  iVar1 = FUN_004650a0(0,0,0,0,0,0,iVar1,0,FUN_004110b0,FUN_0042fb30,0,0,unaff_ESI);
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_004652e0(iVar1,0,0,0,0,1300.0,0.2,4.0,1.0);
  FUN_004682d0(iVar1);
  FUN_00436860(iVar1,&DAT_004b8034);
  *(undefined4 *)(iVar1 * 0xc4 + 0x40 + DAT_00509728) = 1;
  *(undefined4 *)(iVar1 * 0xc4 + 0x3c + DAT_00509728) = 0;
  (&DAT_00504c5c)[param_1 * 0xd0] = iVar1;
  return;
}


