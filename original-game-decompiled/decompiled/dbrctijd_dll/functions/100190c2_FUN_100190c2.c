
/* ==== FUN_100190c2 @ 100190c2 ==== 
 * signature: BOOL __fastcall FUN_100190c2(int param_1)
 * body: 100190c2-100190d7
 */

BOOL __fastcall FUN_100190c2(int param_1)

{
  HGDIOBJ ho;
  BOOL BVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  ho = (HGDIOBJ)Detach(param_1);
  BVar1 = DeleteObject(ho);
  return BVar1;
}


