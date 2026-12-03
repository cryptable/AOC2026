version 6.0
let s:cpo_save=&cpo
set cpo&vim
inoremap <M-l> l
inoremap <M-k> k
inoremap <M-j> j
inoremap <M-h> h
inoremap <C-W> u
inoremap <C-U> u
nnoremap  <Cmd>nohlsearch|diffupdate|normal! 
nmap  d
tnoremap  
omap <silent> % <Plug>(MatchitOperationForward)
xmap <silent> % <Plug>(MatchitVisualForward)
nmap <silent> % <Plug>(MatchitNormalForward)
nnoremap & :&&
xnoremap <silent> <expr> @ mode() ==# 'V' ? ':normal! @'.getcharstr().'' : '@'
xnoremap <silent> <expr> Q mode() ==# 'V' ? ':normal! @=reg_recorded()' : 'Q'
nnoremap Y y$
omap <silent> [% <Plug>(MatchitOperationMultiBackward)
xmap <silent> [% <Plug>(MatchitVisualMultiBackward)
nmap <silent> [% <Plug>(MatchitNormalMultiBackward)
omap <silent> ]% <Plug>(MatchitOperationMultiForward)
xmap <silent> ]% <Plug>(MatchitVisualMultiForward)
nmap <silent> ]% <Plug>(MatchitNormalMultiForward)
xmap a% <Plug>(MatchitVisualTextObject)
omap <silent> g% <Plug>(MatchitOperationBackward)
xmap <silent> g% <Plug>(MatchitVisualBackward)
nmap <silent> g% <Plug>(MatchitNormalBackward)
xmap <silent> <Plug>(MatchitVisualTextObject) <Plug>(MatchitVisualMultiBackward)o<Plug>(MatchitVisualMultiForward)
onoremap <silent> <Plug>(MatchitOperationMultiForward) :call matchit#MultiMatch("W",  "o")
onoremap <silent> <Plug>(MatchitOperationMultiBackward) :call matchit#MultiMatch("bW", "o")
xnoremap <silent> <Plug>(MatchitVisualMultiForward) :call matchit#MultiMatch("W",  "n")m'gv``
xnoremap <silent> <Plug>(MatchitVisualMultiBackward) :call matchit#MultiMatch("bW", "n")m'gv``
nnoremap <silent> <Plug>(MatchitNormalMultiForward) :call matchit#MultiMatch("W",  "n")
nnoremap <silent> <Plug>(MatchitNormalMultiBackward) :call matchit#MultiMatch("bW", "n")
onoremap <silent> <Plug>(MatchitOperationBackward) :call matchit#Match_wrapper('',0,'o')
onoremap <silent> <Plug>(MatchitOperationForward) :call matchit#Match_wrapper('',1,'o')
xnoremap <silent> <Plug>(MatchitVisualBackward) :call matchit#Match_wrapper('',0,'v')m'gv``
xnoremap <silent> <Plug>(MatchitVisualForward) :call matchit#Match_wrapper('',1,'v'):if col("''") != col("$") | exe ":normal! m'" | endifgv``
nnoremap <silent> <Plug>(MatchitNormalBackward) :call matchit#Match_wrapper('',0,'n')
nnoremap <silent> <Plug>(MatchitNormalForward) :call matchit#Match_wrapper('',1,'n')
nnoremap <M-l> l
nnoremap <M-k> k
nnoremap <M-j> j
nnoremap <M-h> h
tnoremap <M-l> l
tnoremap <M-k> k
tnoremap <M-j> j
tnoremap <M-h> h
nmap <C-W><C-D> d
nnoremap <C-L> <Cmd>nohlsearch|diffupdate|normal! 
inoremap  u
inoremap  u
let &cpo=s:cpo_save
unlet s:cpo_save
set clipboard=unnamedplus
set complete=.,w,b,u
set completeopt=menuone,noselect
set confirm
set ignorecase
set quickfixtextfunc=v:lua.require'quicker.display'.quickfixtextfunc
set runtimepath=~\\AppData\\Local\\nvim,~\\AppData\\Local\\nvim-data\\site,~\\AppData\\Local\\nvim-data\\site\\pack\\core\\opt\\gitsigns.nvim,~\\AppData\\Local\\nvim-data\\site\\pack\\core\\opt\\quicker.nvim,~\\AppData\\Local\\nvim-data\\site\\pack\\core\\opt\\mini.completion,~\\AppData\\Local\\nvim-data\\site\\pack\\core\\opt\\fzf-lua,~\\AppData\\Local\\nvim-data\\site\\pack\\core\\opt\\nvim-lspconfig,C:\\Program\ Files\\Neovim\\share/nvim/runtime,C:\\Program\ Files\\Neovim\\share\\nvim\\runtime\\pack\\dist\\opt\\netrw,C:\\Program\ Files\\Neovim\\share\\nvim\\runtime\\pack\\dist\\opt\\matchit,C:\\Program\ Files\\Neovim\\share\\nvim\\runtime\\pack\\dist\\opt\\nohlsearch,C:\\Program\ Files\\Neovim\\lib/nvim,~\\AppData\\Local\\nvim-data\\site\\after,~\\AppData\\Local\\nvim\\after
set scrolloff=10
set shortmess=cltoTCFO
set smartcase
set termguicolors
set window=29
" vim: set ft=vim :
