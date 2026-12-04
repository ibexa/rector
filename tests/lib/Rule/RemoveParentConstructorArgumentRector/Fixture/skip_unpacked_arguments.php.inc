<?php

use Ibexa\Bundle\RepositoryInstaller\Installer\CoreInstaller;

final class InstallerWithUnpackedArguments extends CoreInstaller
{
    public function __construct(object $db, object $schemaBuilder, mixed ...$rest)
    {
        parent::__construct($db, $schemaBuilder, ...$rest);
    }
}

?>
