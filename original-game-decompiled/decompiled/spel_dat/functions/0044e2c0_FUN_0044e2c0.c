
/* ==== FUN_0044e2c0 @ 0044e2c0 ==== 
 * signature: undefined __fastcall FUN_0044e2c0(undefined4 * param_1)
 * body: 0044e2c0-0044e2dd
 */

void __fastcall FUN_0044e2c0(undefined4 *param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0xd) == '\0') {
    iVar1 = 4;
    do {
      *param_1 = 0xfffffc18;
      *(undefined1 *)(param_1 + 3) = 0;
      param_1 = (undefined4 *)((int)param_1 + 0xd);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


