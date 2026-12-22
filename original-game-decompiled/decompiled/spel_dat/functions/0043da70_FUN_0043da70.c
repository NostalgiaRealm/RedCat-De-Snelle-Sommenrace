
/* ==== FUN_0043da70 @ 0043da70 ==== 
 * signature: undefined __stdcall FUN_0043da70(void)
 * body: 0043da70-0043dbdd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043da70(void)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 local_2d;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d99a;
  local_c = ExceptionList;
  local_1c[0] = local_2d;
  uVar2 = 0xffffffff;
  pcVar3 = &DAT_00508a60;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  ExceptionList = &local_c;
  FUN_0040b260(local_1c,(undefined4 *)&DAT_00508a60,~uVar2 - 1);
  local_2c[0] = local_2d;
  uVar2 = 0xffffffff;
  local_4 = 0;
  pcVar3 = &DAT_00508a64;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  FUN_0040b260(local_2c,(undefined4 *)&DAT_00508a64,~uVar2 - 1);
  local_4._0_1_ = 1;
  DAT_00508a30 = local_2c[0];
  FUN_0040b210(&DAT_00508a30,'\0');
  FUN_0042b7e0(&DAT_00508a30,local_2c,0,0xffffffff);
  local_4 = CONCAT31(local_4._1_3_,2);
  DAT_00508a40 = local_1c[0];
  FUN_0040b210(&DAT_00508a40,'\0');
  FUN_0042b7e0(&DAT_00508a40,local_1c,0,0xffffffff);
  _DAT_00508a50 = 0xffffffff;
  _DAT_00508a54 = 0xffffffff;
  if (local_28 != 0) {
    cVar1 = *(char *)(local_28 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((char *)(local_28 + -1));
    }
    else {
      *(char *)(local_28 + -1) = cVar1 + -1;
    }
  }
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  if (local_18 != 0) {
    cVar1 = *(char *)(local_18 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(local_18 + -1) = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_0048f970((char *)(local_18 + -1));
  }
  ExceptionList = local_c;
  return;
}


