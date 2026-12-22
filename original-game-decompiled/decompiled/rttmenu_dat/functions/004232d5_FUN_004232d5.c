
/* ==== FUN_004232d5 @ 004232d5 ==== 
 * signature: undefined __fastcall FUN_004232d5(void * param_1)
 * body: 004232d5-004234e0
 */

void __fastcall FUN_004232d5(void *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0042bd00(0x12);
  if (((((iVar1 == 0) || (iVar1 = FUN_0042bd00(0x33), iVar1 == 0)) &&
       ((iVar1 = FUN_0042bd00(0x12), iVar1 == 0 || (iVar1 = FUN_0042bd00(0x34), iVar1 == 0)))) &&
      ((iVar1 = FUN_0042bd00(0x12), iVar1 == 0 || (iVar1 = FUN_0042bd00(0x35), iVar1 == 0)))) &&
     (((iVar1 = FUN_0042bd00(0x12), iVar1 == 0 || (iVar1 = FUN_0042bd00(0x36), iVar1 == 0)) &&
      ((iVar1 = FUN_0042bd00(0x12), iVar1 == 0 || (iVar1 = FUN_0042bd00(0x37), iVar1 == 0)))))) {
    iVar1 = FUN_0042bd00(0x12);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = FUN_0042bd00(0x38);
    if (iVar1 == 0) {
      return;
    }
  }
  iVar1 = FUN_0042bd00(0x33);
  if (iVar1 == 0) {
    iVar1 = FUN_0042bd00(0x34);
    if (iVar1 == 0) {
      iVar1 = FUN_0042bd00(0x35);
      if (iVar1 == 0) {
        iVar1 = FUN_0042bd00(0x36);
        if (iVar1 == 0) {
          iVar1 = FUN_0042bd00(0x37);
          if (iVar1 == 0) {
            iVar1 = FUN_0042bd00(0x38);
            if (iVar1 != 0) {
              *(undefined4 *)((int)param_1 + 0xd) = 8;
              *(undefined4 *)((int)param_1 + 0x14) = 1;
            }
          }
          else {
            *(undefined4 *)((int)param_1 + 0xd) = 7;
            *(undefined4 *)((int)param_1 + 0x14) = 1;
          }
        }
        else {
          *(undefined4 *)((int)param_1 + 0xd) = 6;
          *(undefined4 *)((int)param_1 + 0x14) = 1;
        }
      }
      else {
        *(undefined4 *)((int)param_1 + 0xd) = 5;
        *(undefined4 *)((int)param_1 + 0x14) = 1;
      }
    }
    else {
      *(undefined4 *)((int)param_1 + 0xd) = 4;
      *(undefined4 *)((int)param_1 + 0x14) = 1;
    }
  }
  else {
    *(undefined4 *)((int)param_1 + 0xd) = 3;
    *(undefined4 *)((int)param_1 + 0x14) = 1;
  }
  while ((((iVar1 = FUN_0042bd00(0x12), iVar1 != 0 || (iVar1 = FUN_0042bd00(0x33), iVar1 != 0)) ||
          (iVar1 = FUN_0042bd00(0x34), iVar1 != 0)) ||
         (((iVar1 = FUN_0042bd00(0x35), iVar1 != 0 || (iVar1 = FUN_0042bd00(0x36), iVar1 != 0)) ||
          ((iVar1 = FUN_0042bd00(0x37), iVar1 != 0 || (iVar1 = FUN_0042bd00(0x38), iVar1 != 0)))))))
  {
    FUN_004280c0();
  }
  FUN_00422f49(param_1);
  return;
}


