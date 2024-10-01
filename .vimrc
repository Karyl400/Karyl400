""
"" Epitech configuration
""

if filereadable(glob("/home/karyl/.vim/epitech.vim"))        
	source /home/karyl/.vim/epitech.vim
else
	echoerr "Cant find epitech.vim configuration file"
endif
