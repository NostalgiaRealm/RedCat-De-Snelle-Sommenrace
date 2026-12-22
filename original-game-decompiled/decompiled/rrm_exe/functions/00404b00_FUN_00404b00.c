
/* ==== FUN_00404b00 @ 00404b00 ==== 
 * signature: undefined __fastcall FUN_00404b00(int * param_1)
 * body: 00404b00-00404d92
 */

void __fastcall FUN_00404b00(int *param_1)

{
  char cVar1;
  int iVar2;
  void *this;
  undefined4 *puVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00457e8b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s_Go_to_next_fase_004639ec);
  if (*param_1 != 0) {
    FUN_004262e6((byte *)s_attempt_to_delete_current_fase_004639cc);
  }
  *param_1 = 0;
  switch(param_1[1]) {
  case 2:
    param_1[1] = 3;
    FUN_004262e6((byte *)s_create_briefing_fase_004639b4);
    puVar3 = operator_new(0x48);
    local_4 = 0;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = &PTR_FUN_0045b4a8;
      FUN_0044e3ac(puVar3 + 2,0x10,4,FUN_00404dc0);
      *puVar3 = &PTR_FUN_0045b49c;
      *param_1 = (int)puVar3;
      ExceptionList = local_c;
      return;
    }
    *param_1 = 0;
    ExceptionList = local_c;
    return;
  case 3:
    param_1[1] = 4;
    FUN_004262e6((byte *)s_create_racing_fase_004639a0);
    puVar3 = operator_new(4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = &PTR_FUN_0045b490;
      *param_1 = (int)puVar3;
      ExceptionList = local_c;
      return;
    }
    break;
  case 4:
    param_1[1] = 5;
    FUN_004262e6((byte *)s_create_debriefing_fase_00463988);
    puVar3 = operator_new(9);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = &PTR_FUN_0045b484;
      *param_1 = (int)puVar3;
      ExceptionList = local_c;
      return;
    }
    break;
  case 5:
    FUN_00429520((uint *)"game.ini");
    iVar2 = FUN_0041b110();
    cVar1 = FUN_0041c290(iVar2);
    if (cVar1 != '\0') {
      iVar2 = 0;
      this = (void *)FUN_00415b60();
      iVar2 = FUN_004189d0(this,iVar2);
      iVar2 = FUN_00415a70(iVar2);
      if (iVar2 != 0) goto switchD_00404b4e_caseD_a;
      param_1[1] = 9;
      FUN_004262e6((byte *)s_create_Outro_fase_0046395c);
      puVar3 = operator_new(8);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = &PTR_FUN_0045b46c;
        *param_1 = (int)puVar3;
        ExceptionList = local_c;
        return;
      }
      break;
    }
  default:
    param_1[1] = 2;
    FUN_004262e6((byte *)s_create_Garage_fase_00463934);
    puVar3 = operator_new(8);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = &PTR_FUN_0045b460;
      *param_1 = (int)puVar3;
      ExceptionList = local_c;
      return;
    }
    break;
  case 9:
    FUN_004262e6((byte *)s_Outro_fase_Quited_00463948);
    param_1[1] = 3;
    ExceptionList = local_c;
    return;
  case 10:
switchD_00404b4e_caseD_a:
    param_1[1] = 6;
    puVar3 = operator_new(4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = &PTR_FUN_0045b478;
      *param_1 = (int)puVar3;
      FUN_004262e6((byte *)s_Destroy_FASE__Education_00463970);
      ExceptionList = local_c;
      return;
    }
    *param_1 = 0;
    FUN_004262e6((byte *)s_Destroy_FASE__Education_00463970);
    ExceptionList = local_c;
    return;
  }
  *param_1 = 0;
  ExceptionList = local_c;
  return;
}


