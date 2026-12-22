
/* ==== FUN_0040c15a @ 0040c15a ==== 
 * signature: undefined4 __stdcall FUN_0040c15a(void)
 * body: 0040c15a-0040c26f
 */

undefined4 FUN_0040c15a(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 auStackY_234 [61];
  undefined4 uStackY_140;
  undefined4 local_110 [67];
  
  uVar4 = operator_____l((char *)0x280,0x1e0);
  uVar5 = operator_____l((char *)0x0,0);
  uStackY_140 = 0x40c1c3;
  FUN_00416243(&DAT_0046dcf8,0x53,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,
               (int)((ulonglong)uVar4 >> 0x20));
  FUN_004163d1(&DAT_0046dcf8,0);
  local_110[0] = 1;
  local_110[1] = 0;
  puVar2 = local_110;
  puVar3 = auStackY_234;
  for (iVar1 = 0x43; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_004162ae(0x46dcf8);
  local_110[0] = 2;
  local_110[1] = 1;
  puVar2 = local_110;
  puVar3 = auStackY_234;
  for (iVar1 = 0x43; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_004162ae(0x46dcf8);
  local_110[0] = 3;
  local_110[1] = 2;
  puVar2 = local_110;
  puVar3 = auStackY_234;
  for (iVar1 = 0x43; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_004162ae(0x46dcf8);
  return 0;
}


