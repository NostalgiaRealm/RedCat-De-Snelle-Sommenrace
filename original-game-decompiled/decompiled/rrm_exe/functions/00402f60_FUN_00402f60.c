
/* ==== FUN_00402f60 @ 00402f60 ==== 
 * signature: undefined __fastcall FUN_00402f60(int param_1)
 * body: 00402f60-00402fa9
 */

void __fastcall FUN_00402f60(int param_1)

{
  char cVar1;
  int iVar2;
  
  FUN_0042cb21(0,1,0,0,DAT_00468980,DAT_00468984,4);
  iVar2 = FUN_0041b110();
  cVar1 = FUN_0041c290(iVar2);
  if (cVar1 != '\0') {
    FUN_004262e6((byte *)s_exit_debriefing_0046363c);
    FUN_00443720(*(int **)(param_1 + 4));
  }
  return;
}


