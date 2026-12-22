
/* ==== FUN_00419fe0 @ 00419fe0 ==== 
 * signature: undefined __fastcall FUN_00419fe0(int param_1)
 * body: 00419fe0-0041a043
 */

void __fastcall FUN_00419fe0(int param_1)

{
  int iVar1;
  undefined *this;
  undefined4 uVar2;
  
  FUN_0041be79();
  FUN_0041bf4c();
  *(undefined1 *)(param_1 + 0xd) = 1;
  while( true ) {
    if (*(char *)(param_1 + 0xd) == '\0') {
      return;
    }
    iVar1 = FUN_0042bd00(0x1b);
    if (iVar1 != 0) break;
    FUN_004280c0();
  }
  while (iVar1 = FUN_0042bd00(0x1b), iVar1 != 0) {
    FUN_004280c0();
  }
  uVar2 = 0;
  this = FUN_00412917();
  FUN_0041295a(this,uVar2);
  return;
}


