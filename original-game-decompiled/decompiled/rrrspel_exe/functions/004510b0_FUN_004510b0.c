
/* ==== FUN_004510b0 @ 004510b0 ==== 
 * signature: undefined __fastcall FUN_004510b0(int param_1)
 * body: 004510b0-004510d6
 */

void __fastcall FUN_004510b0(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00451190(param_1);
  if (uVar1 != 0) {
    FUN_0046f9c0(*(int *)(param_1 + 0x220));
    *(undefined4 *)(param_1 + 0x220) = 0xffffffff;
  }
  return;
}


