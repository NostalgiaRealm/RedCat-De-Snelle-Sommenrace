
/* ==== FUN_1001899a @ 1001899a ==== 
 * signature: BOOL __fastcall FUN_1001899a(int param_1)
 * body: 1001899a-100189af
 */

BOOL __fastcall FUN_1001899a(int param_1)

{
  HMENU hMenu;
  BOOL BVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  hMenu = (HMENU)Detach(param_1);
  BVar1 = DestroyMenu(hMenu);
  return BVar1;
}


