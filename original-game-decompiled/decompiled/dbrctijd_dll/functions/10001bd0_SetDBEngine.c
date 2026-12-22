
/* ==== CdbWorkspaces::SetDBEngine @ 10001bd0 ==== 
 * signature: void __thiscall SetDBEngine(CdbWorkspaces * this, _DAODBEngine * param_1)
 * body: 10001bd0-10001bd9
 * note: public: void __thiscall CdbWorkspaces::SetDBEngine(struct _DAODBEngine *)
 */

/* public: void __thiscall CdbWorkspaces::SetDBEngine(struct _DAODBEngine *) */

void __thiscall CdbWorkspaces::SetDBEngine(CdbWorkspaces *this,_DAODBEngine *param_1)

{
                    /* 0x1bd0  204  ?SetDBEngine@CdbWorkspaces@@QAEXPAU_DAODBEngine@@@Z
                       0x1bd0  207  ?SetWorkspace@CdbConnections@@QAEXPAUDAOWorkspace@@@Z */
  *(_DAODBEngine **)(this + 8) = param_1;
  return;
}


