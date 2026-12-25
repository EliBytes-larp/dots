
function extract --description "Extract almost any archive format"
    if test (count $argv) -eq 0
        echo "Usage: extract <file>"
        return 1
    end

    set file $argv[1]

    if not test -f "$file"
        echo "Error: '$file' is not a valid file."
        return 1
    end

    switch (string lower "$file")
        case '*.tar.bz2' '*.tbz2'
            tar xjf "$file"
        case '*.tar.gz' '*.tgz'
            tar xzf "$file"
        case '*.tar.xz' '*.txz'
            tar xJf "$file"
        case '*.tar.zst' '*.tzst'
            tar --zstd -xf "$file"
        case '*.tar'
            tar xf "$file"
        case '*.bz2'
            bunzip2 "$file"
        case '*.rar'
            unrar x "$file"
        case '*.gz'
            gunzip "$file"
        case '*.zip'
            unzip "$file"
        case '*.z'
            uncompress "$file"
        case '*.7z'
            7z x "$file"
        case '*'
            echo "Error: '$file' cannot be extracted via extract()"
            return 1
    end
end
