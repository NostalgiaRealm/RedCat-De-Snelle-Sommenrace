
/* ==== FUN_00402480 @ 00402480 ==== 
 * signature: undefined4 __stdcall FUN_00402480(void)
 * body: 00402480-004024b3
 */

undefined4 FUN_00402480(void)

{
  char cVar1;
  int iVar2;
  
  FUN_004262e6((byte *)s_handle_Briefing_00463480);
  iVar2 = FUN_00415b60();
  FUN_004188d0(iVar2);
  do {
    FUN_0042c10d();
    iVar2 = FUN_00415b60();
    cVar1 = FUN_004188e0(iVar2);
  } while (cVar1 == '\0');
  return 1;
}


