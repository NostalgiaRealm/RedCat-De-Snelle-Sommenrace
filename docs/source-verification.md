# Verify the published source

Each public tag includes the complete [original-game-decompiled](../original-game-decompiled/README.md) snapshot and the source of the port. The generated GitHub and GitLab source archives carry the research. Keep these records out of the web and desktop runtimes. There is no separate duplicate research download. This follows the RedCat Spookkasteel publication approach.

## Before tagging

Use a complete local Git repository and Python 3.11 or newer. From the project root, check the research working tree and record the digest of the reviewed manifest separately from the commit being audited.

```sh
python3 -B original-game-decompiled/scripts/manifest.py
sha256sum original-game-decompiled/manifest.csv
git ls-files --others --ignored --exclude-standard -- original-game-decompiled/
```

Review the snapshot for private data, generated caches and credentials. Include reviewed research logs and every manifest entry even when a global ignore pattern would omit them. Preserve original bytes with the repository attributes. Review the staged paths before committing. Keep private working directories, account data and test profiles outside the release. Commit the verified research and port together before tagging.

```sh
python3 -B tools/test/check-source.py --ref HEAD
```

For a separate release checkout use `--repo /path/to/checkout` and `--manifest /path/to/reviewed/manifest.csv`. Add `--manifest-sha256` with the independently recorded digest to pin the reference. The default reference is the CSV in the project containing this script. The default Git ref is HEAD. The script reads committed objects with `git ls-tree` and `git cat-file --batch`. It never stages, fetches or writes Git data.

## After publication

Confirm that both public tags resolve to the reviewed commit. Download the hosting services' generated source tarballs as a signed-out visitor. Save them under distinct local names. Run the same check against the tag and both downloaded files, replacing the example tag and paths as needed.

```sh
python3 -B tools/test/check-source.py --ref v1.0.1 \
  --archive work/github-source.tar.gz \
  --archive work/gitlab-source.tar.gz \
  > work/source-verification.json
```

A successful run emits a JSON report with the commit ID, manifest digest, file and byte counts, complete project inventory digest and individual compressed archive hashes. Each CSV row must match the corresponding research file by relative path, byte count and SHA-256. The CSV excludes itself, so the script checks its exact bytes separately. It also checks every other archive file against the Git tree, including dotfiles. Each archive may have its own top-level directory name and compression. Files beneath that directory must match exactly. Missing, changed, duplicate, extra or unsafe entries fail the check. Archives are read without extraction.

Record the reviewed commit, release URLs and verified digests with the release evidence. Rebuild and play the tagged checkout independently using the [build instructions](../README.md). Identical inventories alone cannot demonstrate that the game builds or runs.
