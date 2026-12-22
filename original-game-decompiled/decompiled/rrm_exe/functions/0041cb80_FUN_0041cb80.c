
/* ==== FUN_0041cb80 @ 0041cb80 ==== 
 * signature: undefined1 * __fastcall FUN_0041cb80(undefined1 * param_1)
 * body: 0041cb80-0041ccb2
 */

undefined1 * __fastcall FUN_0041cb80(undefined1 *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 local_41;
  undefined1 local_3c [4];
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  int local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459a70;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = local_41;
  FUN_00401cf0(param_1,'\0');
  local_4 = 0;
  puVar2 = FUN_0041cde0(local_1c,&DAT_00477418,&DAT_00466ddc);
  local_4._0_1_ = 1;
  puVar2 = FUN_0041cf10(local_2c,puVar2,0x477408);
  local_4._0_1_ = 2;
  puVar2 = FUN_0041cde0(local_3c,puVar2,&DAT_00466dd8);
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_00402500(param_1,puVar2,0,0xffffffff);
  if (local_38 != 0) {
    cVar1 = *(char *)(local_38 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((char *)(local_38 + -1));
    }
    else {
      *(char *)(local_38 + -1) = cVar1 + -1;
    }
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  if (local_28 != 0) {
    cVar1 = *(char *)(local_28 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((char *)(local_28 + -1));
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
      return param_1;
    }
    FUN_0044d596((char *)(local_18 + -1));
  }
  ExceptionList = local_c;
  return param_1;
}


