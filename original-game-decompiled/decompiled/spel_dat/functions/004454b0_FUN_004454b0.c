
/* ==== FUN_004454b0 @ 004454b0 ==== 
 * signature: undefined __fastcall FUN_004454b0(void * param_1)
 * body: 004454b0-00445720
 */

/* WARNING: Removing unreachable block (ram,0x00445525) */

void __fastcall FUN_004454b0(void *param_1)

{
  char cVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  void *this;
  char *pcVar6;
  undefined1 local_c4 [4];
  int local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  void *local_b4;
  CHAR local_b0 [20];
  CHAR local_9c [12];
  char local_90 [20];
  undefined4 local_7c;
  undefined1 local_78 [16];
  undefined1 local_68 [20];
  LPVOID local_54;
  int local_50;
  undefined4 local_4c;
  undefined1 local_48 [44];
  int local_1c;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049dd6b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00490062(local_90,(byte *)s__s_d_ini_004b8e08);
  FUN_00483530((byte *)s_FILE__s_004b8e14);
  FUN_00485460(local_90);
  uVar3 = FUN_004855d0(s_OBJECTS_004b8e28,s_COUNT_004b8e20);
  pvVar2 = *(void **)((int)param_1 + 4);
  *(undefined4 *)((int)param_1 + 0x20) = uVar3;
  local_b4 = *(void **)((int)param_1 + 8);
  this = pvVar2;
  if (pvVar2 != local_b4) {
    do {
      FUN_004467a0(this,0);
      this = (void *)((int)this + 0x70);
    } while (this != local_b4);
  }
  *(void **)((int)param_1 + 8) = pvVar2;
  iVar5 = 0;
  if (0 < *(int *)((int)param_1 + 0x20)) {
    do {
      FUN_0048fe9b(local_9c,10,&DAT_004b8e30);
      FUN_00483530((byte *)s_Reading_char___d_004b8e34);
      FUN_00485610(s_OBJECTS_004b8e48,local_9c,local_b0,0x14);
      FUN_00447d30(&local_7c);
      uVar4 = 0xffffffff;
      pcVar6 = local_b0;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      local_4 = 0;
      local_c0 = 0;
      local_bc = 0;
      local_b8 = 0;
      FUN_0040b260(local_c4,(undefined4 *)local_b0,~uVar4 - 1);
      local_4._0_1_ = 1;
      FUN_00446ed0(&local_7c,local_c4);
      local_4 = (uint)local_4._1_3_ << 8;
      if (local_c0 != 0) {
        cVar1 = *(char *)(local_c0 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0048f970((char *)(local_c0 + -1));
        }
        else {
          *(char *)(local_c0 + -1) = cVar1 + -1;
        }
      }
      local_c0 = 0;
      local_bc = 0;
      local_b8 = 0;
      FUN_00483530((byte *)s_adding_object__s_004b8e50);
      FUN_00445e70(param_1,*(undefined4 **)((int)param_1 + 8),1,(int)&local_7c);
      FUN_00483530((byte *)s_Object_added_004b8e64);
      local_4 = 4;
      while (local_1c != 0) {
        FUN_00433dc0((int)local_48);
      }
      local_4._1_3_ = (uint3)((uint)local_4 >> 8);
      local_4._0_1_ = 3;
      FUN_00442960((int)local_54,local_50);
      FUN_0048f970(local_54);
      local_54 = (LPVOID)0x0;
      local_50 = 0;
      local_4c = 0;
      local_4 = CONCAT31(local_4._1_3_,2);
      FUN_0040b210(local_68,'\x01');
      local_4 = 0xffffffff;
      FUN_0040b210(local_78,'\x01');
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)((int)param_1 + 0x20));
  }
  ExceptionList = local_c;
  return;
}


