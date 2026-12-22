
/* ==== CdbWorkspaces::operator= @ 10001be0 ==== 
 * signature: CdbWorkspaces * __thiscall operator=(CdbWorkspaces * this, CdbWorkspaces * param_1)
 * body: 10001be0-10001c00
 * note: public: class CdbWorkspaces & __thiscall CdbWorkspaces::operator=(class CdbWorkspaces &)
 */

/* public: class CdbWorkspaces & __thiscall CdbWorkspaces::operator=(class CdbWorkspaces &) */

CdbWorkspaces * __thiscall CdbWorkspaces::operator=(CdbWorkspaces *this,CdbWorkspaces *param_1)

{
                    /* 0x1be0  134  ??4CdbWorkspaces@@QAEAAV0@AAV0@@Z */
  CdbOleObject::operator=((CdbOleObject *)this,(CdbOleObject *)param_1);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return this;
}


