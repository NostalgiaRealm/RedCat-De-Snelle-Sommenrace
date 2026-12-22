
/* ==== FUN_00432540 @ 00432540 ==== 
 * signature: undefined __stdcall FUN_00432540(void)
 * body: 00432540-00432589
 */

void FUN_00432540(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (DAT_004dcf8c != 0) {
    puVar2 = &DAT_004e1b60;
    do {
      if (puVar2[-0x12] != 0) {
        puVar1 = puVar2 + -0x46;
        FUN_00432a80((int)puVar1);
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)(puVar1);
        }
        (*(code *)puVar2[-1])(puVar1);
      }
      puVar2 = puVar2 + 0x47;
    } while ((int)puVar2 < 0x4e1c7c);
  }
  return;
}


