
/* ==== FUN_00406410 @ 00406410 ==== 
 * signature: undefined __stdcall FUN_00406410(void)
 * body: 00406410-004064de
 */

void FUN_00406410(void)

{
  int iVar1;
  void *this;
  undefined1 in_stack_ffffffd0;
  uint *in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  uint uVar2;
  char cVar3;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00458080;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s_NEW_LEAGUE__Interface_completed__00464148);
  iVar1 = FUN_0041b110();
  iVar1 = FUN_0041c050(iVar1);
  if (iVar1 == 1) {
    iVar1 = -4;
    cVar3 = '\0';
    uVar2 = 0;
    local_10 = &stack0xffffffd0;
    FUN_00404530(&stack0xffffffd0,s_inrac06_wav_004640d4,&local_11);
  }
  else {
    if (iVar1 != 2) {
      iVar1 = FUN_0041b110();
      FUN_0041c050(iVar1);
      FUN_004265ba((byte *)s__s__d___Illegal_value_for_league_004640ec);
      ExceptionList = local_c;
      return;
    }
    iVar1 = -4;
    cVar3 = '\0';
    uVar2 = 0;
    local_10 = &stack0xffffffd0;
    FUN_00404530(&stack0xffffffd0,s_inrac07_wav_004640e0,&local_12);
  }
  local_4 = 0xffffffff;
  this = (void *)FUN_0041a650();
  FUN_0041ac90(this,in_stack_ffffffd0,in_stack_ffffffd4,in_stack_ffffffd8,in_stack_ffffffdc,uVar2,
               cVar3,iVar1);
  ExceptionList = local_c;
  return;
}


