
/* ==== FUN_0040e97b @ 0040e97b ==== 
 * signature: undefined4 __stdcall FUN_0040e97b(void)
 * body: 0040e97b-0040ec87
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040e97b(void)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  void *extraout_ECX;
  void *this;
  uint unaff_ESI;
  uint local_2c [5];
  uint local_18;
  undefined1 local_14;
  void *local_10;
  int local_c;
  undefined4 local_8;
  
  local_18 = local_18 & 0xffffff00;
  local_2c[4] = 0xffffffff;
  local_c = 0;
  local_8 = 0;
  local_2c[3] = 0;
  local_14 = 0;
  local_2c[0] = 0xffffffff;
  local_2c[2] = 1;
  FUN_0040e470('\x01');
  FUN_00404820((int *)&DAT_0046e070);
  FUN_0041592c(&DAT_0046e070,1);
  iVar1 = FUN_0040e7b9(DAT_0045b0c8);
  FUN_0041586a(&DAT_0046e070,iVar1);
  local_2c[1] = 0;
  FUN_0043dde0(0,local_2c + 1);
  FUN_0040e2a4(0);
  while ((local_18 & 0xff) == 0) {
    iVar1 = FUN_00411baf(0x459ba0);
    if (local_c == iVar1) {
      FUN_00411e70(0x459ba0,local_c,local_2c);
    }
    else {
      local_c = FUN_004122e9(0x459ba0,'\0');
    }
    local_10 = (void *)FUN_0040e05e();
    FUN_00415a92((int *)&DAT_0046e070);
    iVar1 = FUN_004127ea();
    local_8 = 0xffffffff;
    local_2c[3] = 0xffffffff;
    switch(iVar1) {
    case 0:
      sVar3 = _strlen(&DAT_00471d80 + DAT_0045b0c8 * 0x4d);
      if (sVar3 != 0) {
        FUN_0041301f((int *)local_2c);
        FUN_0040e6c8(extraout_ECX);
      }
      break;
    case 1:
      FUN_0041301f((int *)local_2c);
      sVar3 = _strlen(&DAT_00471d80 + DAT_0045b0c8 * 0x4d);
      if (sVar3 == 0) {
        FUN_004299a0(s_s004_wav_0045a32c,(char *)0x0,unaff_ESI);
      }
      else {
        FUN_00412606(this,1,0xf,s_s001_wav_0045a338);
        FUN_0043f300((uint *)&DAT_00471b20,(uint *)(&DAT_00471d80 + DAT_0045b0c8 * 0x4d));
        DAT_00471b61 = *(undefined4 *)(&DAT_00471dc1 + DAT_0045b0c8 * 0x4d);
        _DAT_00459fd4 = DAT_0045b0c8;
        FUN_0040682d(DAT_0045b0c8,'\0');
        local_18 = CONCAT31(local_18._1_3_,1);
      }
      break;
    case 2:
      FUN_0041301f((int *)local_2c);
      if (local_10 == (void *)0xffffffff) {
        FUN_0041607e(s_s004_wav_0045a344);
      }
      else {
        FUN_0040e7f3(local_10,(uint)local_10);
      }
      break;
    case 3:
      iVar1 = FUN_00415c65((int *)&DAT_0046e070);
      if (iVar1 != 0) {
        FUN_0040e2a4(0);
      }
      break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
      FUN_0040e231(iVar1);
      break;
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
      iVar2 = FUN_004048d0(0x46e070);
      sVar3 = _strlen(&DAT_00471d80 + (iVar1 % 5 + -1 + iVar2) * 0x4d);
      if (sVar3 == 0) {
        FUN_0041607e(s_s004_wav_0045a350);
      }
      else {
        _DAT_00459448 = iVar1 % 5 + -10;
        iVar2 = FUN_004048d0(0x46e070);
        DAT_0045b0c8 = iVar1 % 5 + -1 + iVar2;
        FUN_0040e214();
        FUN_0040e2a4(iVar1);
      }
    }
  }
  FUN_0040e508('\x01');
  FUN_0040e96f();
  FUN_0041301f((int *)local_2c);
  return local_2c[2];
}


