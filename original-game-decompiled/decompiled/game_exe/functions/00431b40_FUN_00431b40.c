
/* ==== FUN_00431b40 @ 00431b40 ==== 
 * signature: undefined __stdcall FUN_00431b40(void)
 * body: 00431b40-00431b89
 */

void FUN_00431b40(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (DAT_004d5854 != 0) {
    puVar2 = &DAT_004da228;
    do {
      if (puVar2[-0x12] != 0) {
        puVar1 = puVar2 + -0x46;
        FUN_00432080((int)puVar1);
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)(puVar1);
        }
        (*(code *)puVar2[-1])(puVar1);
      }
      puVar2 = puVar2 + 0x47;
    } while ((int)puVar2 < 0x4da344);
  }
  return;
}


