
/* ==== FUN_00434c60 @ 00434c60 ==== 
 * signature: undefined __cdecl FUN_00434c60(int param_1)
 * body: 00434c60-00434db4
 */

void __cdecl FUN_00434c60(int param_1)

{
  int iVar1;
  char local_24 [12];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_0046cd00();
  FUN_0046d850(local_24,s_VEH_0_d_004912b4);
  iVar1 = FUN_004544bc(&DAT_004de4c8,local_24);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  iVar1 = FUN_0043faf0(0,0,0,0,0,0,iVar1,0,FUN_0040e5e0,FUN_0042d640,0,0);
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_0043fd30(iVar1,0,0,0,0,1300.0,0.2,4.0,1.0);
  FUN_00442bf0(iVar1);
  FUN_0042e740(iVar1,&DAT_004912bc);
  *(undefined4 *)(DAT_004de6c8 + 0x38 + iVar1 * 0xb0) = 1;
  *(undefined4 *)(DAT_004de6c8 + 0x34 + iVar1 * 0xb0) = 0;
  (&DAT_004da6fc)[param_1 * 0xd0] = iVar1;
  return;
}


