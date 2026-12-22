
/* ==== FUN_10017bba @ 10017bba ==== 
 * signature: undefined __fastcall FUN_10017bba(int * param_1)
 * body: 10017bba-10017c03
 */

void __fastcall FUN_10017bba(int *param_1)

{
  BOOL BVar1;
  tagMSG local_20;
  
  while( true ) {
    BVar1 = PeekMessageA(&local_20,(HWND)0x0,0x121,0x121,1);
    if (BVar1 == 0) break;
    DispatchMessageA(&local_20);
  }
  FUN_100160e9(param_1);
  return;
}


