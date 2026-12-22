
/* ==== FUN_0041c350 @ 0041c350 ==== 
 * signature: undefined __stdcall FUN_0041c350(void)
 * body: 0041c350-0041c46d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041c350(void)

{
  void *this;
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0;
  local_8 = 0x41a00000;
  local_4 = 0;
  uVar1 = *(undefined4 *)(DAT_004d5be8 * 0xb0 + 8 + DAT_004de6c8);
  iVar3 = DAT_004a2ed4 * 0x160;
  FUN_00447070((void *)(DAT_004e0498 + iVar3),uVar1,0,0x41a00000,0);
  this = (void *)(DAT_004e0498 + iVar3);
  puVar2 = (undefined4 *)FUN_004470a0((void *)(DAT_004a2ed0 * 0x160 + DAT_004e0498),&local_c);
  FUN_00447070(this,uVar1,*puVar2,puVar2[1],puVar2[2]);
  local_c = 0xc2f00000;
  local_8 = 0x42c80000;
  local_4 = 0x43480000;
  FUN_00446f70((void *)(DAT_004e0498 + iVar3),uVar1,0xc2f00000,0x42c80000,0x43480000);
  DAT_004a3568 = 0;
  _DAT_004a3520 = GetTickCount();
  FUN_00447120(DAT_004e0498 + iVar3);
  FUN_004197b0(1);
  return;
}


