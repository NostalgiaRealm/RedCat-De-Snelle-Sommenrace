
/* ==== FUN_0044a000 @ 0044a000 ==== 
 * signature: undefined __fastcall FUN_0044a000(int param_1)
 * body: 0044a000-0044a03c
 */

void __fastcall FUN_0044a000(int param_1)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    FUN_0044ae20(*(undefined4 **)(param_1 + 4));
    *(undefined4 *)(param_1 + 8) = 0;
    piVar1 = *(int **)(param_1 + 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined1 *)(param_1 + 0xc) = 0;
  }
  return;
}


