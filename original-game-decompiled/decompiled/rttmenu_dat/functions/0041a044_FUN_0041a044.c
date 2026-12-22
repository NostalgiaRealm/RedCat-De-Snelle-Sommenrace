
/* ==== FUN_0041a044 @ 0041a044 ==== 
 * signature: undefined __fastcall FUN_0041a044(int * param_1)
 * body: 0041a044-0041a089
 */

void __fastcall FUN_0041a044(int *param_1)

{
  if (*(int *)((int)param_1 + 9) != 0) {
    DeleteObject(*(HGDIOBJ *)((int)param_1 + 9));
  }
  FUN_0041b3e0((int)param_1 + 0x51a);
  FUN_00438780();
  ShowCursor(0);
  FUN_00436fe0(*param_1);
  return;
}


