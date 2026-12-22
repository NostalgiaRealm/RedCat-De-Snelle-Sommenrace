
/* ==== FUN_00405510 @ 00405510 ==== 
 * signature: undefined __fastcall FUN_00405510(int param_1)
 * body: 00405510-0040557a
 */

void __fastcall FUN_00405510(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_00415b60();
  cVar1 = FUN_0041a610(iVar2);
  if (cVar1 != '\0') {
    FUN_004262e6((byte *)s_RRM__Player_is_new__skip_garage__00463bc0);
    return;
  }
  FUN_0042cb21(0,1,0,0,DAT_00468980,DAT_00468984,4);
  iVar2 = FUN_0041b110();
  iVar2 = FUN_0041c060(iVar2);
  FUN_00404e10(iVar2);
  FUN_004262e6((byte *)s_exit_Garage_00463c7c);
  FUN_00443720(*(int **)(param_1 + 4));
  return;
}


