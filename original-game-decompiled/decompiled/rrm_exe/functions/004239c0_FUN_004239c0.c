
/* ==== FUN_004239c0 @ 004239c0 ==== 
 * signature: undefined __stdcall FUN_004239c0(void)
 * body: 004239c0-00423aed
 */

void FUN_004239c0(void)

{
  char cVar1;
  int iVar2;
  void *this;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459ec8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004262e6((byte *)s__s__d____Enter_CEncyclopedia__On_00467990);
  iVar2 = FUN_00423cf0();
  if (*(int *)(iVar2 + 0x18) != 0) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    uVar5 = 0x279;
    pcVar4 = s_D__work_rcracer_program_rrm_xxxm_00467774;
    pcVar3 = s__s__d____Firing_OnQueryGameName_00467750;
    local_4 = 0;
    FUN_004262e6((byte *)s__s__d____Firing_OnQueryGameName_00467750);
    iVar2 = FUN_00423cf0();
    cVar1 = (**(code **)(iVar2 + 0x18))(local_1c,pcVar3,pcVar4,uVar5);
    if (cVar1 != '\0') {
      puVar6 = local_1c;
      this = (void *)FUN_00423cf0();
      FUN_00424460(this,(int)puVar6);
    }
    FUN_004262e6((byte *)s__s__d____Done_firing_OnQueryGame_00467728);
    local_4 = 0xffffffff;
    if (local_18 != 0) {
      cVar1 = *(char *)(local_18 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0044d596((LPVOID)(local_18 + -1));
      }
      else {
        *(char *)(local_18 + -1) = cVar1 + -1;
      }
    }
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
  }
  FUN_004262e6((byte *)s__s__d____Installing_buttons_00467970);
  iVar2 = FUN_00423cf0();
  FUN_00423160(iVar2);
  FUN_004262e6((byte *)s__s__d____Leave_CEncyclopedia__On_00467938);
  ExceptionList = pvStack_c;
  return;
}


