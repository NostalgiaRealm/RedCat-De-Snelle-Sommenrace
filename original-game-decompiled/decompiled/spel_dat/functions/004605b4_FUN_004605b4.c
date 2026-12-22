
/* ==== FUN_004605b4 @ 004605b4 ==== 
 * signature: undefined __fastcall FUN_004605b4(int param_1)
 * body: 004605b4-004605bf
 */

void __fastcall FUN_004605b4(int param_1)

{
  int *unaff_ESI;
  LONG LStack_14;
  LONG LStack_10;
  undefined4 uStack_c;
  POINT PStack_8;
  
  FUN_0048b9a0(&LStack_14,&LStack_10,&uStack_c,unaff_ESI);
  PStack_8.y = LStack_10;
  PStack_8.x = LStack_14;
  FUN_0045a870((void *)(param_1 + 0x24),&PStack_8);
  return;
}


