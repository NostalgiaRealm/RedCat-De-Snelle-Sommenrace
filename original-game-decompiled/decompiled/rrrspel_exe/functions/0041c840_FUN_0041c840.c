
/* ==== FUN_0041c840 @ 0041c840 ==== 
 * signature: undefined __stdcall FUN_0041c840(void)
 * body: 0041c840-0041c95d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041c840(void)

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
  uVar1 = *(undefined4 *)(DAT_004dd320 * 0xb0 + 8 + DAT_004e6030);
  iVar3 = DAT_004aa60c * 0x160;
  FUN_0044b6b0((void *)(DAT_004e7df0 + iVar3),uVar1,0,0x41a00000,0);
  this = (void *)(DAT_004e7df0 + iVar3);
  puVar2 = (undefined4 *)FUN_0044b6e0((void *)(DAT_004aa608 * 0x160 + DAT_004e7df0),&local_c);
  FUN_0044b6b0(this,uVar1,*puVar2,puVar2[1],puVar2[2]);
  local_c = 0xc2f00000;
  local_8 = 0x42c80000;
  local_4 = 0x43480000;
  FUN_0044b5b0((void *)(DAT_004e7df0 + iVar3),uVar1,0xc2f00000,0x42c80000,0x43480000);
  DAT_004aaca0 = 0;
  _DAT_004aac58 = GetTickCount();
  FUN_0044b760(DAT_004e7df0 + iVar3);
  FUN_00419e90(1);
  return;
}


