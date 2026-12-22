
/* ==== FUN_00435660 @ 00435660 ==== 
 * signature: undefined __cdecl FUN_00435660(int param_1)
 * body: 00435660-004357b4
 */

void __cdecl FUN_00435660(int param_1)

{
  int iVar1;
  char local_24 [12];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00471770();
  FUN_004721c0(local_24,s_VEH_0_d_0049839c);
  iVar1 = FUN_00458e50(&DAT_004e5e00,local_24);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  iVar1 = FUN_00443690(0,0,0,0,0,0,iVar1,0,FUN_0040e780,FUN_0042ddd0,0,0);
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_004438d0(iVar1,0,0,0,0,1300.0,0.2,4.0,1.0);
  FUN_00446890(iVar1);
  FUN_0042ef60(iVar1,&DAT_004983a4);
  *(undefined4 *)(DAT_004e6030 + 0x38 + iVar1 * 0xb0) = 1;
  *(undefined4 *)(DAT_004e6030 + 0x34 + iVar1 * 0xb0) = 0;
  (&DAT_004e2034)[param_1 * 0xd0] = iVar1;
  return;
}


