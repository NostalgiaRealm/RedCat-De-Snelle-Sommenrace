
/* ==== FUN_0042c650 @ 0042c650 ==== 
 * signature: undefined __stdcall FUN_0042c650(void)
 * body: 0042c650-0042c7c1
 */

void FUN_0042c650(void)

{
  int iVar1;
  char *pcVar2;
  char local_c [12];
  
  iVar1 = FUN_00486eb0(0x20);
  pcVar2 = local_c;
  if (iVar1 != 0) {
    FUN_0048fe9b(local_c,10,&DAT_004b3020);
    FUN_00436700(local_c,0,(int)pcVar2);
    DAT_004b2e84 = DAT_004b2e84 + -1;
    if ((DAT_004b2e84 == 0) && (DAT_004b2e84 = 3, DAT_004b2e80 == 0xc)) {
      DAT_004b2e80 = 1;
    }
  }
  if ((DAT_00500242 == 0) || (iVar1 = FUN_00486eb0(0x4d), iVar1 == 0)) goto LAB_0042c716;
  iVar1 = FUN_00486eb0(0x4d);
  while (iVar1 != 0) {
    iVar1 = FUN_00486eb0(0x4d);
  }
  DAT_00500250 = DAT_00500250 + 1;
  if (DAT_00500250 < 4) {
    iVar1 = DAT_005005b0;
    if (DAT_00500250 != 3) goto LAB_0042c700;
  }
  else {
    DAT_00500250 = 0;
LAB_0042c700:
    iVar1 = *(int *)((int)&DAT_004c9f70 + DAT_00500250 * 0xe1);
  }
  FUN_0041adb0(iVar1);
LAB_0042c716:
  iVar1 = FUN_00486eb0(0x44);
  if (iVar1 != 0) {
    DAT_0050021a = DAT_0050021a + 1;
    if (3 < DAT_0050021a) {
      DAT_0050021a = 0;
    }
    iVar1 = FUN_00486eb0(0x44);
    while (iVar1 != 0) {
      iVar1 = FUN_00486eb0(0x44);
    }
  }
  iVar1 = FUN_00486eb0(0x1b);
  if ((((iVar1 != 0) && (DAT_00500196 != 6)) && (DAT_00500196 != 3)) && (DAT_00500196 != 1)) {
    DAT_005001ce = 2;
  }
  iVar1 = FUN_00486eb0(0x50);
  if (((iVar1 != 0) && (DAT_00500196 != 6)) && (DAT_00500196 != 3)) {
    DAT_005001ce = 1;
  }
  return;
}


