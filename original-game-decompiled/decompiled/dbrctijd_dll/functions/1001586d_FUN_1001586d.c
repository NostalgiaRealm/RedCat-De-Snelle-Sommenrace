
/* ==== FUN_1001586d @ 1001586d ==== 
 * signature: undefined __fastcall FUN_1001586d(undefined4 * param_1)
 * body: 1001586d-100158b4
 */

void __fastcall FUN_1001586d(undefined4 *param_1)

{
  int iVar1;
  undefined *this;
  
  iVar1 = param_1[2];
  if (iVar1 == 0x40) {
    this = &DAT_1002d7e0;
  }
  else if (iVar1 == 0x80) {
    this = &DAT_1002d7b8;
  }
  else if (iVar1 == 0x100) {
    this = &DAT_1002d790;
  }
  else {
    if (iVar1 != 0x200) {
      FUN_1001569e(param_1);
      return;
    }
    this = &DAT_1002d768;
  }
  FUN_1000d5c6(this,param_1);
  return;
}


